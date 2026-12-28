
/* ==== FUN_0053aa20 @ 0053aa20 ==== 
 * signature: undefined FUN_0053aa20(void)
 * body: 0053aa20-0053aa4e
 */

void __thiscall FUN_0053aa20(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_0053af70(param_2);
    uVar1 = (**(code **)(*param_2 + 0x14))();
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  return;
}


