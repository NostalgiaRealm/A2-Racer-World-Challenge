
/* ==== FUN_00427a60 @ 00427a60 ==== 
 * signature: undefined FUN_00427a60(void)
 * body: 00427a60-00427b16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00427a60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0xe);
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
    FUN_00428cf0(iVar2);
    iVar3 = (*(uint *)(iVar2 + 0x14) >> 8 & 3) * 0x1c;
    iVar1 = iVar3 + 0x18 + iVar2;
    iVar7 = ((*(uint *)(iVar2 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c + 0x18 + iVar2;
    iVar4 = iVar1;
    if (*(short *)(iVar3 + 0x32 + iVar2) != 3) {
      iVar4 = iVar7;
      iVar7 = iVar1;
    }
    if ((((*(uint *)(iVar7 + 0x14) != *(uint *)(iVar2 + 0x7c)) && (*(short *)(iVar7 + 0x1a) == 2))
        && (*(short *)(iVar4 + 0x1a) == 3)) &&
       ((*(float *)(iVar2 + 0x54) < _DAT_00655544 &&
        (puVar5 = (uint *)(*(uint *)(iVar7 + 0x14) & 0xfffffff0),
        (puVar5[(*puVar5 & 0xfff) * -4 + -2] & 3) == 0)))) {
      FUN_004284d0(*(undefined4 *)(iVar4 + 0x10),*(float *)(iVar2 + 0x54));
      *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar7 + 0x14);
    }
  }
  return;
}


