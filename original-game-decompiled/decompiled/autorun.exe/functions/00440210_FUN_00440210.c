
/* ==== FUN_00440210 @ 00440210 ==== 
 * signature: undefined __register FUN_00440210(int * param_1)
 * body: 00440210-0044024b
 */

void FUN_00440210(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  
  FUN_0042a034(param_1);
  if ((*(byte *)(param_1 + 8) & 8) == 0) {
    iVar1 = FUN_004293f4((int)param_1);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        piVar2 = (int *)FUN_00429408((int)param_1,iVar3);
        FUN_00424944(piVar2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                     *(undefined1 *)((int)param_1 + 0x47)),extraout_ECX);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


