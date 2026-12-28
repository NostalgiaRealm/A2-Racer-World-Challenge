
/* ==== FUN_005455a0 @ 005455a0 ==== 
 * signature: undefined FUN_005455a0(void)
 * body: 005455a0-005455cd
 */

void __thiscall FUN_005455a0(int *param_1,int param_2)

{
  if ((char)param_1[1] != '\0') {
    (**(code **)(*param_1 + 0x10))(param_2);
    if (*(int *)(*(int *)(param_2 + 0xc) + 0x94) == 1) {
      (**(code **)(*param_1 + 0x14))(param_2);
    }
  }
  return;
}


