
/* ==== FUN_0057ce50 @ 0057ce50 ==== 
 * signature: undefined FUN_0057ce50(void)
 * body: 0057ce50-0057ce84
 */

undefined4 __thiscall FUN_0057ce50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0058fce0(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (*(float *)(param_1 + 0x18) == *(float *)(param_2 + 0x18)) {
    return 1;
  }
  return 0;
}


