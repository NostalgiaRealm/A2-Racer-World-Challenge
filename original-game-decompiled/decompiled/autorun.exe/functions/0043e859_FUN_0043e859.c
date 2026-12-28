
/* ==== FUN_0043e859 @ 0043e859 ==== 
 * signature: undefined __register FUN_0043e859(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043e859-0043e85b
 */

void FUN_0043e859(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    *(char *)((int)param_1 + 0x213) = (char)param_2;
  }
  if ((char)param_2 != '\x01') {
    FUN_00402f3c(param_1,param_2,param_3);
  }
  if (param_1[0x93] != 0) {
    (**(code **)(*(int *)param_1[0x93] + 0x10))();
  }
  return;
}


