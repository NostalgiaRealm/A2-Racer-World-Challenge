
/* ==== FUN_0045da10 @ 0045da10 ==== 
 * signature: undefined FUN_0045da10(void)
 * body: 0045da10-0045da53
 */

float10 __thiscall FUN_0045da10(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  undefined4 local_4;
  
  local_4 = 0.0;
  if (*(int *)(param_1 + 0xc) != 0) {
    fVar1 = (float10)FUN_0045ddb0(param_2,param_3,0);
    local_4 = (float)fVar1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_005668b0(local_4,1);
  }
  return (float10)local_4;
}


