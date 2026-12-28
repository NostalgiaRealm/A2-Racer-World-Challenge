
/* ==== FUN_004d0610 @ 004d0610 ==== 
 * signature: undefined FUN_004d0610(void)
 * body: 004d0610-004d0a17
 */

int FUN_004d0610(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  if (*(short *)(*param_1 + 2) == 0) {
    return 0x11;
  }
  FUN_00475d20(s_rearlight_006377f4);
  iVar2 = FUN_00475590(local_4,0);
  if (iVar2 < 0) {
    FUN_00475d20(s_rear_light_006377e8);
    iVar2 = FUN_00475590(&param_1,0);
    FUN_00475e70();
    bVar1 = false;
    if (iVar2 < 0) goto LAB_004d0674;
  }
  bVar1 = true;
LAB_004d0674:
  FUN_00475e70();
  if (bVar1) {
    return 10;
  }
  FUN_00475d20(s_brakelight_006377dc);
  iVar2 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (-1 < iVar2) {
    return 0xb;
  }
  FUN_00475d20(s_nacho_006377d4);
  iVar2 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (-1 < iVar2) {
    return 0xd;
  }
  FUN_00475d20(s_headlight_006377c8);
  iVar2 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (-1 < iVar2) {
    return 0xc;
  }
  FUN_00475d20(s_skidsmoke_006377bc);
  iVar2 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (-1 < iVar2) {
    return 0;
  }
  FUN_00475d20(s_watersplash_006377b0);
  iVar2 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (-1 < iVar2) {
    return 2;
  }
  FUN_00475d20(s_tarmac_006377a8);
  iVar2 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (-1 < iVar2) {
    return 4;
  }
  FUN_00475d20(s_grass_006377a0);
  iVar2 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (iVar2 < 0) {
    FUN_00475d20(s_enginefire_00637794);
    iVar2 = FUN_00475590(&param_1,0);
    FUN_00475e70();
    if (-1 < iVar2) {
      return 8;
    }
    FUN_00475d20(s_enginesmoke_00637788);
    iVar2 = FUN_00475590(&param_1,0);
    FUN_00475e70();
    if (-1 < iVar2) {
      return 9;
    }
    FUN_00475d20(s_damagesparks_00637778);
    iVar2 = FUN_00475590(&param_1,0);
    FUN_00475e70();
    if (-1 < iVar2) {
      return 6;
    }
    FUN_00475d20(s_scratchsparks_00637768);
    iVar2 = FUN_00475590(&param_1,0);
    FUN_00475e70();
    if (iVar2 < 0) {
      FUN_00475d20(&DAT_00637760);
      iVar2 = FUN_00475590(&param_1,0);
      FUN_00475e70();
      if (-1 < iVar2) {
        return 5;
      }
      FUN_00475d20(s_turbosparks_00637754);
      iVar2 = FUN_00475590(&param_1,0);
      FUN_00475e70();
      if (iVar2 < 0) {
        FUN_00475d20(s_indicator_00637748);
        iVar2 = FUN_00475590(&param_1,0);
        FUN_00475e70();
        if (iVar2 < 0) {
          FUN_00475d20(s_windows_00637738);
          iVar2 = FUN_00475590(&param_1,0);
          FUN_00475e70();
          if (iVar2 < 0) {
            FUN_00475d20(s_flashlight_0063772c);
            iVar2 = FUN_00475590(local_4,0);
            param_1 = (int *)CONCAT31(param_1._1_3_,-1 < iVar2);
            FUN_00475e70();
          }
          return 0x11;
        }
        FUN_00475d20(s_right_00637740);
        iVar2 = FUN_00475590(&param_1,0);
        FUN_00475e70();
        return 0x10 - (uint)(-1 < iVar2);
      }
      return 1;
    }
    return 7;
  }
  return 3;
}


