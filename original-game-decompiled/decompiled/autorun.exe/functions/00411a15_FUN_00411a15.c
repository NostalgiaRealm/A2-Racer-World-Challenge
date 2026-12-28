
/* ==== FUN_00411a15 @ 00411a15 ==== 
 * signature: bool __register FUN_00411a15(int param_1, undefined4 param_2, uint param_3)
 * body: 00411a15-00411a17
 */

bool FUN_00411a15(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00413488(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}


