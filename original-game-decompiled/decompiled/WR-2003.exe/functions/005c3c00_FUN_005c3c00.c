
/* ==== FUN_005c3c00 @ 005c3c00 ==== 
 * signature: undefined FUN_005c3c00(void)
 * body: 005c3c00-005c3c21
 */

void __fastcall FUN_005c3c00(int param_1)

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


