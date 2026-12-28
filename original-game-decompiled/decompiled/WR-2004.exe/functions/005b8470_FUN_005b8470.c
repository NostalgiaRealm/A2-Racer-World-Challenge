
/* ==== FUN_005b8470 @ 005b8470 ==== 
 * signature: undefined FUN_005b8470(void)
 * body: 005b8470-005b8491
 */

void __fastcall FUN_005b8470(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x26c) != '\0') {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x18))(*(int **)(param_1 + 0x28));
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26c) = 0;
    }
  }
  return;
}


