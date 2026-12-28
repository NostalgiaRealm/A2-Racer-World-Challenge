
/* ==== FUN_00435750 @ 00435750 ==== 
 * signature: undefined FUN_00435750(void)
 * body: 00435750-00435954
 */

void __fastcall FUN_00435750(byte *param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int *piVar7;
  undefined1 local_e8 [16];
  undefined1 local_d8 [120];
  undefined1 local_60 [32];
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + 1;
  FUN_00436d20();
  psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423740();
  if ((*param_1 & 0xc) == 0) {
    if ('\b' < (char)param_1[0x7c]) {
      param_1[0x7c] = 8;
    }
    bVar6 = param_1[0x7c];
  }
  else {
    bVar6 = 0x10;
    param_1[0x7c] = 8;
  }
  iVar4 = *(ushort *)(param_1 + 0x6e) - 1;
  while (-1 < iVar4) {
    iVar4 = iVar4 + -1;
    *(byte *)(*(int *)(*(int *)(param_1 + 0x70) + 4 + iVar4 * 4) + 0x78) = bVar6;
  }
  if ((*param_1 & 0xc) == 0) {
    if (param_1[0x7c] == 8) {
      FUN_0042a2b0(*(undefined4 *)(param_1 + 0xc));
    }
    else {
      FUN_0042a330();
    }
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + 1;
    uVar5 = (uint)*(ushort *)(param_1 + 0x6e);
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0x70) + uVar5 * 4) + 0x28);
      if (piVar7 != (int *)0x0) {
        iVar4 = *(int *)((short)piVar7[3] + 0x70 + (int)piVar7);
        do {
          iVar2 = *(int *)((short)piVar7[3] + 0x70 + (int)piVar7);
          if (iVar2 != iVar4) {
            FUN_0043e540(iVar2);
          }
          FUN_00401000(local_60,0x10,2,FUN_005af350);
          FUN_00401000(local_40,0x10,2,FUN_005af350);
          FUN_00401000(local_20,0x10,2,FUN_005af350);
          FUN_00435980();
          FUN_0043c6e0();
          FUN_0043a230(local_d8);
          FUN_0043f1b0();
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + -1;
    FUN_00423740();
    return;
  }
  param_1[0x7c] = 8;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  FUN_0041fbe0();
  FUN_0041fbe0();
  FUN_0041fbe0();
  FUN_0041fbe0();
  FUN_00435960(*(undefined4 *)(param_1 + 0xc));
  FUN_00436690(local_e8);
  FUN_00435640();
  uVar5 = (uint)*(ushort *)(param_1 + 0x6e);
  if (-1 < (int)(uVar5 - 1)) {
    piVar7 = (int *)(*(int *)(param_1 + 0x70) + (uVar5 - 1) * 4);
    do {
      for (puVar3 = *(undefined4 **)(*piVar7 + 0x28); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
      }
      piVar7 = piVar7 + -1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}


