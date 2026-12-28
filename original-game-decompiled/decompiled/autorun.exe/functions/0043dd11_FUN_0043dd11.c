
/* ==== FUN_0043dd11 @ 0043dd11 ==== 
 * signature: undefined __register FUN_0043dd11(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043dd11-0043dd13
 */

void FUN_0043dd11(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x216);
  FUN_0043dc14(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xb0))();
  }
  return;
}


