
/* ==== FUN_0043509d @ 0043509d ==== 
 * signature: undefined __register FUN_0043509d(int param_1)
 * body: 0043509d-0043509f
 */

void FUN_0043509d(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00434bc8(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00434bd8(param_1,iVar3);
      (**(code **)(*piVar2 + 0x3c))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


