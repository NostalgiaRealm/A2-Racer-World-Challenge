
/* ==== FUN_0042697c @ 0042697c ==== 
 * signature: undefined __register FUN_0042697c(int param_1, int param_2)
 * body: 0042697c-004269a5
 */

void FUN_0042697c(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,*(int *)(param_2 + 8) + 0x38);
    if (cVar2 == '\0') {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
  }
  return;
}


