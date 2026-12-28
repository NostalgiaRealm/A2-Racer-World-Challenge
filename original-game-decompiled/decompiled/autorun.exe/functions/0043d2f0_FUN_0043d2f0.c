
/* ==== FUN_0043d2f0 @ 0043d2f0 ==== 
 * signature: undefined4 __register FUN_0043d2f0(int param_1)
 * body: 0043d2f0-0043d305
 */

undefined4 FUN_0043d2f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80000005;
  if (*(char *)(param_1 + 0x217) == '\x02') {
    uVar1 = 0x8000000c;
  }
  return uVar1;
}


