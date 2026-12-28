
/* ==== FUN_004b05d0 @ 004b05d0 ==== 
 * signature: undefined FUN_004b05d0(void)
 * body: 004b05d0-004b0613
 */

uint __fastcall FUN_004b05d0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  iVar1 = 0;
  if (uVar3 != 0) {
    piVar2 = (int *)*param_1;
    do {
      iVar1 = iVar1 + *(int *)(*piVar2 + 4);
      piVar2 = piVar2 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return ((uint)*(byte *)(param_1 + 7) | param_1[2] << 4) << 0x14 |
         0xfffffU - ((int)(iVar1 + (iVar1 >> 0x1f & 0x3ffU)) >> 10);
}


