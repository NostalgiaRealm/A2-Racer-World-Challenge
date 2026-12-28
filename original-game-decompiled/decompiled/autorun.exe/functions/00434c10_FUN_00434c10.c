
/* ==== FUN_00434c10 @ 00434c10 ==== 
 * signature: undefined __register FUN_00434c10(int * param_1, char param_2)
 * body: 00434c10-00434c1f
 */

void FUN_00434c10(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x32)) {
    *(char *)((int)param_1 + 0x32) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


