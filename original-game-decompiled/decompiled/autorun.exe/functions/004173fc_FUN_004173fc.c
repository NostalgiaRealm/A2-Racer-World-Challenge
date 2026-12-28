
/* ==== FUN_004173fc @ 004173fc ==== 
 * signature: undefined __register FUN_004173fc(int * param_1, undefined4 param_2, int * param_3)
 * body: 004173fc-00417432
 */

void FUN_004173fc(int *param_1,undefined4 param_2,int *param_3)

{
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))();
    FUN_004176f0(param_1,0xf);
    (**(code **)(*param_3 + 0x14))(param_3,param_1,param_2);
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


