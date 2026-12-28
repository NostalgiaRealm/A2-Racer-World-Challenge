
/* ==== FUN_004295b0 @ 004295b0 ==== 
 * signature: undefined FUN_004295b0(void)
 * body: 004295b0-004295d6
 */

float10 __thiscall
FUN_004295b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00426890(param_2,*(float *)(param_1 + 0x18) + param_5);
  *(undefined4 *)(param_2 + 4) = uVar1;
  return (float10)*(float *)(param_1 + 0x14);
}


