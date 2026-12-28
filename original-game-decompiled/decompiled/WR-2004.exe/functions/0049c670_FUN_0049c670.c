
/* ==== FUN_0049c670 @ 0049c670 ==== 
 * signature: undefined FUN_0049c670(void)
 * body: 0049c670-0049c83a
 */

void __thiscall FUN_0049c670(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  default:
    FUN_0049c270(*(undefined4 *)(param_1 + 0x24));
    FUN_0049c570();
    FUN_0049ca00(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x5c) + 8),0);
    FUN_0049cc70();
    *(uint *)(param_1 + 0x34) = (uint)*(ushort *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_004a52a0(2,0);
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
  case 2:
    iVar2 = 0;
    break;
  case 3:
    FUN_0049cfd0();
    local_14 = *param_2;
    iVar2 = *(int *)(param_1 + 0x24);
    local_10 = param_2[1];
    local_c = param_2[2];
    iVar1 = 0;
    local_8 = iVar2;
    local_4 = param_1;
    if (*(short *)(iVar2 + 0x18) != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(iVar2 + 0x14) + iVar1 * 4) + 8))(&local_14);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(ushort *)(iVar2 + 0x18));
    }
    FUN_0049aee0();
    FUN_0049a9c0(&local_14);
    if (0 < *(int *)(iVar2 + 0x10)) {
      FUN_0049aaa0();
    }
    FUN_00479370();
    if (DAT_006560b8 == 0) {
      iVar1 = thunk_FUN_00479a60(0x20);
      if (iVar1 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    FUN_004762c0();
    *(undefined1 *)(iVar2 + 0x43) = 1;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  case 4:
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x40)) {
      FUN_004a52a0(3,0);
      return;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_0047c0c0(*(undefined4 *)(param_1 + 0x40));
    FUN_0049c8b0(param_2,iVar1);
    iVar1 = *(int *)(param_1 + 0x38) + 1;
    *(int *)(param_1 + 0x38) = iVar1;
    if ((float)*(int *)(param_1 + 0x34) * 0.04 < (float)iVar1) {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    iVar2 = iVar2 + 1;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  } while (iVar2 < 10);
  return;
}


