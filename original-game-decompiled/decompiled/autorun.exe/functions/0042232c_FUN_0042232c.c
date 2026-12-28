
/* ==== FUN_0042232c @ 0042232c ==== 
 * signature: undefined __register FUN_0042232c(int * param_1, undefined4 param_2, undefined4 param_3, char param_4, undefined4 param_5)
 * body: 0042232c-0042235d
 */

void FUN_0042232c(int *param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5
                 )

{
  if (param_4 == '\0') {
    FUN_00402f3c((int *)param_1[0xe],param_2,param_3);
    param_2 = 0;
  }
  (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_5);
  return;
}


