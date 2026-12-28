
/* ==== FUN_00540040 @ 00540040 ==== 
 * signature: undefined FUN_00540040(void)
 * body: 00540040-0054006e
 */

void __thiscall FUN_00540040(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_005405a0(param_2);
    uVar1 = (**(code **)(*param_2 + 0x14))();
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  return;
}


