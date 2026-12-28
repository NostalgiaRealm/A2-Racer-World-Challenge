
/* ==== FUN_004b5630 @ 004b5630 ==== 
 * signature: undefined FUN_004b5630(void)
 * body: 004b5630-004b5709
 */

undefined4 __fastcall FUN_004b5630(int *param_1)

{
  int iVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  _AIL_set_redist_directory_4(s_redist__00643f00);
  FUN_00603bf0();
  iVar1 = _AIL_startup_0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_1[0x11];
  if (iVar1 == 0) {
    param_1[0x20] = 0x5622;
    param_1[0x21] = 8;
  }
  else if (iVar1 == 1) {
    param_1[0x20] = 0x5622;
    param_1[0x21] = 0x10;
  }
  else {
    if (iVar1 != 2) goto LAB_004b56a9;
    param_1[0x20] = 0xac44;
    param_1[0x21] = 0x10;
  }
  param_1[0x22] = 2;
LAB_004b56a9:
  iVar1 = _AIL_open_digital_driver_16(param_1[0x20],param_1[0x21],param_1[0x22],0);
  param_1[0x1b] = iVar1;
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (iVar1 == 0) {
    return 0;
  }
  if ((char)param_1[0x10] != '\0') {
    if (*(char *)((int)param_1 + 0x41) != '\0') {
      param_1[0x12] = 0;
      (**(code **)(*param_1 + 0x30))(0);
      uVar2 = extraout_var;
    }
    if (((char)param_1[0x10] != '\0') && (*(char *)((int)param_1 + 0x41) != '\0')) {
      (**(code **)(*param_1 + 0x20))(0);
      uVar2 = extraout_var_00;
    }
  }
  return CONCAT31(uVar2,1);
}


