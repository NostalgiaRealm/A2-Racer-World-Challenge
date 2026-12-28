
/* ==== FUN_004d36c0 @ 004d36c0 ==== 
 * signature: undefined FUN_004d36c0(void)
 * body: 004d36c0-004d36eb
 */

int __fastcall FUN_004d36c0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0xc0);
  iVar1 = 0;
  if (uVar3 != 0) {
    piVar2 = *(int **)(param_1 + 0xbc);
    do {
      if ((*piVar2 != 0) && (*(int *)(*piVar2 + 0x10) != 0)) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return iVar1;
}


