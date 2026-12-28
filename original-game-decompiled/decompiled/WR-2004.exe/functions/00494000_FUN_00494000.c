
/* ==== FUN_00494000 @ 00494000 ==== 
 * signature: undefined FUN_00494000(void)
 * body: 00494000-0049419c
 */

int __thiscall
FUN_00494000(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14 [2];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14[0] = thunk_FUN_00479a60(0x18);
  iVar3 = 0;
  if (local_14[0] == 0) {
    local_14[0] = 0;
  }
  else {
    FUN_00475cf0();
    uVar1 = FUN_00475d20(s__Undefined_006326fb + 1);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    *(undefined4 *)(local_14[0] + 8) = 0;
    *(undefined4 *)(local_14[0] + 0xc) = 0;
    *(undefined4 *)(local_14[0] + 0x10) = 0;
    *(undefined1 *)(local_14[0] + 0x14) = 0;
  }
  local_c = param_7;
  local_8 = param_8;
  param_7 = param_4;
  local_4 = param_9;
  param_8 = param_5;
  param_9 = param_6;
  FUN_00475e60(param_2);
  iVar4 = local_14[0];
  FUN_00475eb0(&param_2);
  *(int *)(iVar4 + 4) = param_1;
  switch(param_3) {
  case 0:
  case 3:
    break;
  case 1:
    uVar1 = FUN_0048d960(&param_7,&local_c);
    goto LAB_004940de;
  default:
    break;
  case 4:
    goto switchD_004940b1_caseD_4;
  }
  uVar1 = FUN_0048d680(&param_7);
LAB_004940de:
  *(undefined4 *)(iVar4 + 0xc) = uVar1;
switchD_004940b1_caseD_4:
  FUN_00475e70();
  param_3 = local_14[0];
  param_2 = param_2 & 0xffffff00;
  if (*(ushort *)(param_1 + 0x44) == 0) {
    iVar5 = 0;
  }
  else {
    param_7 = (uint)(*(int *)(param_1 + 0x48) != 0) * 2 + -1;
    iVar4 = *(ushort *)(param_1 + 0x44) - 1;
    do {
      iVar5 = (iVar3 + iVar4) / 2;
      iVar2 = (**(code **)(param_1 + 0x4c))
                        (*(undefined4 *)(*(int *)(param_1 + 0x40) + iVar5 * 4),param_3);
      if (iVar2 == 0) {
        param_2 = CONCAT31(param_2._1_3_,1);
        goto LAB_00494165;
      }
      iVar2 = (uint)(-1 < iVar2) * 2 + -1;
      if (iVar2 == param_7) {
        iVar3 = iVar5 + 1;
      }
      else {
        iVar4 = iVar5 + -1;
      }
    } while (iVar3 <= iVar4);
    if (iVar2 == param_7) {
      iVar5 = iVar5 + 1;
    }
  }
LAB_00494165:
  if ((*(char *)(param_1 + 0x50) == '\0') || ((char)param_2 == '\0')) {
    FUN_0047a6b0(*(int *)(param_1 + 0x40) + iVar5 * 4,1,local_14);
  }
  return local_14[0];
}


