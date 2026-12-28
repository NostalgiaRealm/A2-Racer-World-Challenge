
/* ==== FUN_00434a30 @ 00434a30 ==== 
 * signature: undefined __register FUN_00434a30(int * param_1, uint * param_2)
 * body: 00434a30-00434a57
 */

void FUN_00434a30(int *param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00403d78((uint *)param_1[9],param_2);
  if (!(bool)in_ZF) {
    FUN_00403a3c(param_1 + 9,param_2);
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


