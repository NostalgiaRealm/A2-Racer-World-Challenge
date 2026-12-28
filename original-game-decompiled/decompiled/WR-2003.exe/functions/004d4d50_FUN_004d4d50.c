
/* ==== FUN_004d4d50 @ 004d4d50 ==== 
 * signature: undefined FUN_004d4d50(void)
 * body: 004d4d50-004d4d8a
 */

void __thiscall FUN_004d4d50(int *param_1,int param_2)

{
  if (*(char *)(*(int *)(param_2 + 0xc) + 0x40) != '\0') {
    (**(code **)(*param_1 + 0x4c))(param_2);
  }
  if (*(char *)(*(int *)(param_2 + 0xc) + 0x40) != '\0') {
    (**(code **)(*param_1 + 0x50))();
  }
  (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0xc));
  return;
}


