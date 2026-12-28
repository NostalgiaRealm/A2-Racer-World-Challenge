
/* ==== FUN_00436640 @ 00436640 ==== 
 * signature: undefined FUN_00436640(void)
 * body: 00436640-00436884
 */

void __fastcall FUN_00436640(byte *param_1)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_e8 [16];
  undefined1 local_d8 [120];
  undefined1 local_60 [32];
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + 1;
  FUN_00437d90();
  psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423ef0();
  if ((*param_1 & 0xc) == 0) {
    if (0x8000000 < (int)(*(uint *)(param_1 + 0x7c) * 0x1000000)) {
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffff08 | 8;
    }
    uVar8 = (uint)(char)*(undefined4 *)(param_1 + 0x7c);
  }
  else {
    uVar8 = 0x10;
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffff08 | 8;
  }
  uVar7 = (uint)*(ushort *)(param_1 + 0x6e);
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x70) + uVar7 * 4);
    uVar3 = *(uint *)(iVar2 + 0x78);
    *(uint *)(iVar2 + 0x78) = (uVar3 ^ uVar8) & 0xff ^ uVar3;
  }
  if ((*param_1 & 0xc) == 0) {
    if (param_1[0x7c] == 8) {
      FUN_0042ad00(*(undefined4 *)(param_1 + 0xc));
    }
    else {
      FUN_0042adb0();
    }
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + 1;
    uVar8 = (uint)*(ushort *)(param_1 + 0x6e);
    while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
      piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x70) + uVar8 * 4) + 0x28);
      if (piVar6 != (int *)0x0) {
        iVar2 = *(int *)((short)piVar6[3] + 0x70 + (int)piVar6);
        do {
          iVar4 = *(int *)((short)piVar6[3] + 0x70 + (int)piVar6);
          if (iVar4 != iVar2) {
            FUN_0043f940(iVar4);
          }
          FUN_00401000(local_60,0x10,2,FUN_0042d8d0);
          FUN_00401000(local_40,0x10,2,FUN_0042d8d0);
          FUN_00401000(local_20,0x10,2,FUN_0042d8d0);
          FUN_004368b0();
          FUN_0043da00();
          FUN_0043b450(local_d8);
          FUN_004406b0();
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + -1;
    FUN_00423ef0();
    return;
  }
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffff08 | 8;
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
  FUN_00420270();
  FUN_00420270();
  FUN_00420270();
  FUN_00420270();
  FUN_00436890(*(undefined4 *)(param_1 + 0xc));
  FUN_00437690(local_e8);
  FUN_00436530();
  uVar8 = (uint)*(ushort *)(param_1 + 0x6e);
  if (-1 < (int)(uVar8 - 1)) {
    piVar6 = (int *)(*(int *)(param_1 + 0x70) + (uVar8 - 1) * 4);
    do {
      for (puVar5 = *(undefined4 **)(*piVar6 + 0x28); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)*puVar5) {
      }
      piVar6 = piVar6 + -1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return;
}


