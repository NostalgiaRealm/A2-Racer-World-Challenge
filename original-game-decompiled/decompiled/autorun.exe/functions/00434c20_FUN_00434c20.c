
/* ==== FUN_00434c20 @ 00434c20 ==== 
 * signature: undefined __register FUN_00434c20(int * param_1, int param_2)
 * body: 00434c20-00434c2f
 */

void FUN_00434c20(int *param_1,int param_2)

{
  if (param_2 != param_1[0xd]) {
    param_1[0xd] = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


