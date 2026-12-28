
/* ==== FUN_00548d80 @ 00548d80 ==== 
 * signature: undefined FUN_00548d80(void)
 * body: 00548d80-00548dbf
 */

void __thiscall FUN_00548d80(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00548d00(param_2,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8));
  cVar1 = FUN_00548d40(uVar2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x184) = 1;
  }
  FUN_00548dc0(param_2);
  FUN_00548770(param_2);
  return;
}


