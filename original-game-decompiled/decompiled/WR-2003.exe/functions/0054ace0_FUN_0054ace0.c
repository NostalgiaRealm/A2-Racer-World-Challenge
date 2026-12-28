
/* ==== FUN_0054ace0 @ 0054ace0 ==== 
 * signature: undefined FUN_0054ace0(void)
 * body: 0054ace0-0054ad0d
 */

void __thiscall FUN_0054ace0(int *param_1,int param_2)

{
  if ((char)param_1[1] != '\0') {
    (**(code **)(*param_1 + 0x10))(param_2);
    if (*(int *)(*(int *)(param_2 + 0xc) + 0x94) == 1) {
      (**(code **)(*param_1 + 0x14))(param_2);
    }
  }
  return;
}


