
/* ==== FUN_00411908 @ 00411908 ==== 
 * signature: undefined __register FUN_00411908(int param_1, char * param_2)
 * body: 00411908-0041193b
 */

void FUN_00411908(int param_1,char *param_2)

{
  undefined4 uVar1;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar1 = FUN_00407b94(param_2,*(char **)(param_1 + 0x70));
  if (((char)uVar1 != '\0') && (in_stack_0000000c._2_2_ != 0)) {
    (*in_stack_0000000c)(in_stack_00000010,param_1);
    FUN_004039e8((int *)(param_1 + 0x70));
  }
  return;
}


