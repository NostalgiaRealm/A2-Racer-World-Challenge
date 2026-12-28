
/* ==== FUN_0049ed00 @ 0049ed00 ==== 
 * signature: undefined FUN_0049ed00(void)
 * body: 0049ed00-0049eecb
 */

void __thiscall FUN_0049ed00(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  default:
    FUN_0049e8c0(*(undefined4 *)(param_1 + 0x24));
    FUN_0049ebe0();
    FUN_0049f060(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x5c) + 8),0);
    FUN_0049f2d0();
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(uint *)(param_1 + 0x34) = (uint)*(ushort *)(param_1 + 0x2c);
    FUN_004a7760(2,0);
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
  case 2:
    iVar2 = 0;
    break;
  case 3:
    FUN_0049f680();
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
    FUN_0049d5e0();
    FUN_0049d0b0(&local_14);
    if (0 < *(int *)(iVar2 + 0x10)) {
      FUN_0049d1a0();
    }
    FUN_0047b6e0();
    if (DAT_006645ec == 0) {
      iVar1 = FUN_00423d90(0x20);
      if (iVar1 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    FUN_00478500();
    *(undefined1 *)(iVar2 + 0x43) = 1;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  case 4:
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x40)) {
      FUN_004a7760(3,0);
      return;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    puVar3 = param_2;
    FUN_004e1e10(*(undefined4 *)(param_1 + 0x40));
    FUN_0049ef50(puVar3,iVar1);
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


