
/* ==== FUN_004941c0 @ 004941c0 ==== 
 * signature: undefined FUN_004941c0(void)
 * body: 004941c0-0049430c
 */

int __thiscall FUN_004941c0(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8 [2];
  
  local_8[0] = thunk_FUN_00479a60(0x18);
  if (local_8[0] == 0) {
    local_8[0] = 0;
  }
  else {
    FUN_00475cf0();
    uVar1 = FUN_00475d20(s__Undefined_006326fb + 1);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    *(undefined4 *)(local_8[0] + 8) = 0;
    *(undefined4 *)(local_8[0] + 0xc) = 0;
    *(undefined4 *)(local_8[0] + 0x10) = 0;
    *(undefined1 *)(local_8[0] + 0x14) = 0;
  }
  FUN_00475e60(param_2);
  iVar3 = local_8[0];
  FUN_00475eb0(&param_2);
  *(int *)(iVar3 + 4) = param_1;
  uVar1 = FUN_0048d830(param_3,param_4);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  FUN_00475e70();
  param_4 = local_8[0];
  param_2 = param_2 & 0xffffff00;
  if (*(ushort *)(param_1 + 0x44) == 0) {
    iVar5 = 0;
  }
  else {
    param_3 = (uint)(*(int *)(param_1 + 0x48) != 0) * 2 + -1;
    iVar4 = *(ushort *)(param_1 + 0x44) - 1;
    iVar3 = 0;
    do {
      iVar5 = (iVar3 + iVar4) / 2;
      iVar2 = (**(code **)(param_1 + 0x4c))
                        (*(undefined4 *)(*(int *)(param_1 + 0x40) + iVar5 * 4),param_4);
      if (iVar2 == 0) {
        param_2 = CONCAT31(param_2._1_3_,1);
        goto LAB_004942d5;
      }
      iVar2 = (uint)(-1 < iVar2) * 2 + -1;
      if (iVar2 == param_3) {
        iVar3 = iVar5 + 1;
      }
      else {
        iVar4 = iVar5 + -1;
      }
    } while (iVar3 <= iVar4);
    if (iVar2 == param_3) {
      iVar5 = iVar5 + 1;
    }
  }
LAB_004942d5:
  if ((*(char *)(param_1 + 0x50) == '\0') || ((char)param_2 == '\0')) {
    FUN_0047a6b0(*(int *)(param_1 + 0x40) + iVar5 * 4,1,local_8);
  }
  return local_8[0];
}


