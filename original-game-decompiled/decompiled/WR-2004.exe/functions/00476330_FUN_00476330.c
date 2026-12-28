
/* ==== FUN_00476330 @ 00476330 ==== 
 * signature: undefined FUN_00476330(void)
 * body: 00476330-004764a6
 */

undefined4 __thiscall FUN_00476330(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  undefined1 local_14 [4];
  undefined4 *local_10;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  iVar5 = param_2 + 0xc;
  local_c = iVar5;
  iVar1 = FUN_004793d0(iVar5,&param_2);
  if (((char)param_2 != '\0') && (-1 < iVar1)) {
    return 0;
  }
  FUN_00475cf0();
  FUN_0047b7d0();
  FUN_00476ca0(&local_8);
  FUN_00475eb0(local_4);
  FUN_00475e70();
  FUN_0047b450();
  iVar1 = thunk_FUN_00479a60(0x10);
  if (iVar1 == 0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = (undefined4 *)FUN_0047b310(iVar5,local_14);
  }
  if (local_10 != (undefined4 *)0x0) {
    local_10[1] = local_10[1] + 1;
  }
  param_2 = param_2 & 0xffffff00;
  if (*(ushort *)(param_1 + 4) == 0) {
    iVar6 = 0;
  }
  else {
    iVar5 = 0;
    local_8 = (uint)(*(int *)(param_1 + 8) != 0) * 2 + -1;
    iVar1 = *(ushort *)(param_1 + 4) - 1;
    do {
      iVar6 = (iVar1 + iVar5) / 2;
      iVar4 = local_c;
      uVar2 = FUN_0047c0c0(iVar6);
      uVar3 = extraout_ECX;
      FUN_004bf620(uVar2);
      uVar3 = (**(code **)(param_1 + 0xc))(uVar3,iVar4);
      iVar4 = FUN_00479690(uVar3);
      if (iVar4 == 0) {
        param_2 = CONCAT31(param_2._1_3_,1);
        goto LAB_0047643c;
      }
      if (iVar4 == local_8) {
        iVar5 = iVar6 + 1;
      }
      else {
        iVar1 = iVar6 + -1;
      }
    } while (iVar5 <= iVar1);
    if (iVar4 == local_8) {
      iVar6 = iVar6 + 1;
    }
  }
LAB_0047643c:
  if ((*(char *)(param_1 + 0x10) == '\0') || ((char)param_2 == '\0')) {
    FUN_00479490(iVar6,1,&local_10);
  }
  if (local_10 != (undefined4 *)0x0) {
    iVar5 = local_10[1];
    local_10[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      local_10[1] = -1;
      (**(code **)*local_10)(1);
    }
  }
  FUN_00475e70();
  return 1;
}


