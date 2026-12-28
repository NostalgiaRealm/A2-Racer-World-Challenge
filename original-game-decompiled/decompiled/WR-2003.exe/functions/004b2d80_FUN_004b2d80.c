
/* ==== FUN_004b2d80 @ 004b2d80 ==== 
 * signature: undefined FUN_004b2d80(void)
 * body: 004b2d80-004b2de0
 */

int FUN_004b2d80(undefined4 *param_1,int *param_2)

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
  uVar2 = ((uint)*(byte *)(param_1 + 7) | param_1[2] << 4) << 0x14 |
          0xfffffU - ((int)(iVar1 + (iVar1 >> 0x1f & 0x3ffU)) >> 10);
  if ((int)uVar2 <= *param_2) {
    return (*param_2 <= (int)uVar2) - 1;
  }
  return 1;
}


