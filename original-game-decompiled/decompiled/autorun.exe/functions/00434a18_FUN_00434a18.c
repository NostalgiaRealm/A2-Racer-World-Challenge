
/* ==== FUN_00434a18 @ 00434a18 ==== 
 * signature: undefined __register FUN_00434a18(int param_1, char param_2)
 * body: 00434a18-00434a2f
 */

void FUN_00434a18(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x5000003c)) {
    *(char *)(param_1 + 0x5000003c) = param_2;
    (**(code **)(*(int *)(param_1 + 0x50000000) + 0x38))((int *)(param_1 + 0x50000000),1);
  }
  return;
}


