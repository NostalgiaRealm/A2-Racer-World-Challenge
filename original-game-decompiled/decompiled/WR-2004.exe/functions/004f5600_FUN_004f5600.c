
/* ==== FUN_004f5600 @ 004f5600 ==== 
 * signature: undefined FUN_004f5600(void)
 * body: 004f5600-004f562d
 */

undefined1 __thiscall FUN_004f5600(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00513770(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c);
  return 1;
}


