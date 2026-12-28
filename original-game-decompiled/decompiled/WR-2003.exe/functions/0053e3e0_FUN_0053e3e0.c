
/* ==== FUN_0053e3e0 @ 0053e3e0 ==== 
 * signature: undefined FUN_0053e3e0(void)
 * body: 0053e3e0-0053e432
 */

undefined4 __thiscall FUN_0053e3e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 local_8;
  
  local_8 = FUN_0053ea60(param_3,&local_c);
  if ((*(char *)(param_1 + 0x10) == '\0') || ((local_c & 0xff) == 0)) {
    FUN_0053e720(local_8,param_2);
  }
  else {
    local_8 = 0xffffffff;
  }
  return local_8;
}


