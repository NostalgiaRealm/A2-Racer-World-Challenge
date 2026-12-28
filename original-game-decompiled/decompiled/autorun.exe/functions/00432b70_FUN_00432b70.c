
/* ==== FUN_00432b70 @ 00432b70 ==== 
 * signature: undefined __register FUN_00432b70(int * param_1, uint * param_2)
 * body: 00432b70-00432b8d
 */

void FUN_00432b70(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    FUN_00434a30((int *)param_1[6],param_2);
  }
  return;
}


