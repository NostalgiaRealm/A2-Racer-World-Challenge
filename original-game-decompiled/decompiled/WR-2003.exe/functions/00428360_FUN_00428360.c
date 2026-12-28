
/* ==== FUN_00428360 @ 00428360 ==== 
 * signature: undefined FUN_00428360(void)
 * body: 00428360-00428423
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00428360(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0xe);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4);
    FUN_00429680(iVar2);
    iVar1 = iVar2 + 0x18 + (*(uint *)(iVar2 + 0x14) >> 8 & 3) * 0x1c;
    iVar6 = iVar2 + 0x18 + ((*(uint *)(iVar2 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c;
    iVar3 = iVar1;
    if (*(short *)(iVar1 + 0x1a) != 3) {
      iVar3 = iVar6;
      iVar6 = iVar1;
    }
    if ((((*(uint *)(iVar6 + 0x14) != *(uint *)(iVar2 + 0x7c)) && (*(short *)(iVar6 + 0x1a) == 2))
        && (*(short *)(iVar3 + 0x1a) == 3)) &&
       ((*(float *)(iVar2 + 0x54) < _DAT_00663a2c &&
        (puVar4 = (uint *)(*(uint *)(iVar6 + 0x14) & 0xfffffff0),
        (puVar4[(*puVar4 & 0xfff) * -4 + -2] & 3) == 0)))) {
      FUN_00428e30(*(undefined4 *)(iVar3 + 0x10),*(float *)(iVar2 + 0x54));
      *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar6 + 0x14);
    }
  }
  return;
}


