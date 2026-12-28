
/* ==== FUN_0043e080 @ 0043e080 ==== 
 * signature: undefined __register FUN_0043e080(int param_1, undefined4 param_2)
 * body: 0043e080-0043e0cf
 */

void FUN_0043e080(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  
  if ((*(char *)(param_1 + 0x216) != '\0') && (*(int *)(param_1 + 0x208) != 0)) {
    FUN_004259c8(*(int *)(param_1 + 0x208),0xb004,0,param_2);
  }
  if (*(char *)(param_1 + 0x217) == '\x02') {
    pvVar1 = FUN_0043ccf4(param_1);
    if (pvVar1 != (HANDLE)0x0) {
      pvVar1 = FUN_0043ccf4(param_1);
      FUN_0043e080((int)pvVar1,param_2);
    }
  }
  return;
}


