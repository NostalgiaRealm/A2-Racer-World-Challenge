
/* ==== FUN_00432c50 @ 00432c50 ==== 
 * signature: undefined __register FUN_00432c50(int * param_1, char param_2)
 * body: 00432c50-00432c6d
 */

void FUN_00432c50(int *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3c))();
  if (cVar1 != '\0') {
    FUN_00434c10((int *)param_1[6],param_2);
  }
  return;
}


