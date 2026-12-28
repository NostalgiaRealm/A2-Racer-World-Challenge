
/* ==== FUN_00405338 @ 00405338 ==== 
 * signature: undefined __register FUN_00405338(int * param_1, int * param_2)
 * body: 00405338-00405352
 */

void FUN_00405338(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}


