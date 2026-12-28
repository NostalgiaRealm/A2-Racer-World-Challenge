
/* ==== FUN_004d44f0 @ 004d44f0 ==== 
 * signature: undefined FUN_004d44f0(void)
 * body: 004d44f0-004d48fb
 */

int FUN_004d44f0(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  if (*(short *)(*param_1 + 2) == 0) {
    return 0x11;
  }
  FUN_00477f50(s_rearlight_00645bf0);
  iVar2 = FUN_00477730(local_4,0);
  if (iVar2 < 0) {
    FUN_00477f50(s_rear_light_00645be4);
    iVar2 = FUN_00477730(&param_1,0);
    FUN_004780a0();
    bVar1 = false;
    if (iVar2 < 0) goto LAB_004d4554;
  }
  bVar1 = true;
LAB_004d4554:
  FUN_004780a0();
  if (bVar1) {
    return 10;
  }
  FUN_00477f50(s_brakelight_00645bd8);
  iVar2 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (-1 < iVar2) {
    return 0xb;
  }
  FUN_00477f50(s_nacho_00645bd0);
  iVar2 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (-1 < iVar2) {
    return 0xd;
  }
  FUN_00477f50(s_headlight_00645bc4);
  iVar2 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (-1 < iVar2) {
    return 0xc;
  }
  FUN_00477f50(s_skidsmoke_00645bb8);
  iVar2 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (-1 < iVar2) {
    return 0;
  }
  FUN_00477f50(s_watersplash_00645bac);
  iVar2 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (-1 < iVar2) {
    return 2;
  }
  FUN_00477f50(s_tarmac_00645ba4);
  iVar2 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (-1 < iVar2) {
    return 4;
  }
  FUN_00477f50(s_grass_00645b9c);
  iVar2 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (iVar2 < 0) {
    FUN_00477f50(s_enginefire_00645b90);
    iVar2 = FUN_00477730(&param_1,0);
    FUN_004780a0();
    if (-1 < iVar2) {
      return 8;
    }
    FUN_00477f50(s_enginesmoke_00645b84);
    iVar2 = FUN_00477730(&param_1,0);
    FUN_004780a0();
    if (-1 < iVar2) {
      return 9;
    }
    FUN_00477f50(s_damagesparks_00645b74);
    iVar2 = FUN_00477730(&param_1,0);
    FUN_004780a0();
    if (-1 < iVar2) {
      return 6;
    }
    FUN_00477f50(s_scratchsparks_00645b64);
    iVar2 = FUN_00477730(&param_1,0);
    FUN_004780a0();
    if (iVar2 < 0) {
      FUN_00477f50(&DAT_00645b5c);
      iVar2 = FUN_00477730(&param_1,0);
      FUN_004780a0();
      if (-1 < iVar2) {
        return 5;
      }
      FUN_00477f50(s_turbosparks_00645b50);
      iVar2 = FUN_00477730(&param_1,0);
      FUN_004780a0();
      if (iVar2 < 0) {
        FUN_00477f50(s_indicator_00645b44);
        iVar2 = FUN_00477730(&param_1,0);
        FUN_004780a0();
        if (iVar2 < 0) {
          FUN_00477f50(s_windows_00645b34);
          iVar2 = FUN_00477730(&param_1,0);
          FUN_004780a0();
          if (iVar2 < 0) {
            FUN_00477f50(s_flashlight_00645b28);
            iVar2 = FUN_00477730(local_4,0);
            param_1 = (int *)CONCAT31(param_1._1_3_,-1 < iVar2);
            FUN_004780a0();
          }
          return 0x11;
        }
        FUN_00477f50(s_right_00645b3c);
        iVar2 = FUN_00477730(&param_1,0);
        FUN_004780a0();
        return 0x10 - (uint)(-1 < iVar2);
      }
      return 1;
    }
    return 7;
  }
  return 3;
}


