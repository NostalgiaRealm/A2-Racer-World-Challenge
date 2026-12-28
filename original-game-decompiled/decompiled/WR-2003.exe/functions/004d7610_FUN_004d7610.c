
/* ==== FUN_004d7610 @ 004d7610 ==== 
 * signature: undefined FUN_004d7610(void)
 * body: 004d7610-004d763d
 */

int __fastcall FUN_004d7610(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0xc0);
  iVar1 = 0;
  if (uVar2 != 0) {
    piVar3 = *(int **)(param_1 + 0xbc);
    do {
      if ((*piVar3 != 0) && (*(int *)(*piVar3 + 0x10) != 0)) {
        iVar1 = iVar1 + 1;
      }
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return iVar1;
}


