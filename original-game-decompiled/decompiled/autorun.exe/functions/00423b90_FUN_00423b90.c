
/* ==== FUN_00423b90 @ 00423b90 ==== 
 * signature: undefined __register FUN_00423b90(int * param_1, uint * param_2)
 * body: 00423b90-00423bad
 */

void FUN_00423b90(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    FUN_00424a5c(param_1[6],param_2);
  }
  return;
}


