
/* ==== FUN_004f9fb0 @ 004f9fb0 ==== 
 * signature: undefined FUN_004f9fb0(void)
 * body: 004f9fb0-004f9fdd
 */

undefined1 __thiscall FUN_004f9fb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_004c9d90(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c);
  return 1;
}


