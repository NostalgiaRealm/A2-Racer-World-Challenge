
/* ==== FUN_004affe0 @ 004affe0 ==== 
 * signature: undefined FUN_004affe0(void)
 * body: 004affe0-004b003d
 */

int FUN_004affe0(undefined4 *param_1,int *param_2)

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
  uVar3 = ((uint)*(byte *)(param_1 + 7) | param_1[2] << 4) << 0x14 |
          0xfffffU - ((int)(iVar1 + (iVar1 >> 0x1f & 0x3ffU)) >> 10);
  if ((int)uVar3 <= *param_2) {
    return (*param_2 <= (int)uVar3) - 1;
  }
  return 1;
}


