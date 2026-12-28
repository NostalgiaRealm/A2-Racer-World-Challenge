
/* ==== FUN_0058ede0 @ 0058ede0 ==== 
 * signature: undefined FUN_0058ede0(void)
 * body: 0058ede0-0058ee41
 */

uint __thiscall FUN_0058ede0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == param_2) {
    return in_EAX & 0xffffff00;
  }
  if (*(char *)(param_2 + 0xc) != '\0') {
    *(undefined1 *)(param_2 + 0xc) = 0;
    FUN_0058a520(param_2 + 0x1c);
  }
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_0058a520(param_1 + 0x1c);
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))(*(undefined4 *)(param_2 + 8),param_3,param_4);
  return uVar1;
}


