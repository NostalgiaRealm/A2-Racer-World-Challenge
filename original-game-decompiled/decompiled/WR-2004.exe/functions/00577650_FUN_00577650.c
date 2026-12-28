
/* ==== FUN_00577650 @ 00577650 ==== 
 * signature: undefined FUN_00577650(void)
 * body: 00577650-00577684
 */

undefined4 __thiscall FUN_00577650(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00589070(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (*(float *)(param_1 + 0x18) == *(float *)(param_2 + 0x18)) {
    return 1;
  }
  return 0;
}


