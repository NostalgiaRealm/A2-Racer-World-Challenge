
/* ==== FUN_004b33a0 @ 004b33a0 ==== 
 * signature: undefined FUN_004b33a0(void)
 * body: 004b33a0-004b33e6
 */

uint __fastcall FUN_004b33a0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  iVar1 = 0;
  if (uVar2 != 0) {
    piVar3 = (int *)*param_1;
    do {
      iVar1 = iVar1 + *(int *)(*piVar3 + 4);
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return ((uint)*(byte *)(param_1 + 7) | param_1[2] << 4) << 0x14 |
         0xfffffU - ((int)(iVar1 + (iVar1 >> 0x1f & 0x3ffU)) >> 10);
}


