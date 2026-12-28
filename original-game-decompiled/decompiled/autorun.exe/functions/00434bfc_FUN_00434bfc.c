
/* ==== FUN_00434bfc @ 00434bfc ==== 
 * signature: undefined __register FUN_00434bfc(int * param_1, short param_2)
 * body: 00434bfc-00434c0d
 */

void FUN_00434bfc(int *param_1,short param_2)

{
  if (param_2 != (short)param_1[0x15]) {
    *(short *)(param_1 + 0x15) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


