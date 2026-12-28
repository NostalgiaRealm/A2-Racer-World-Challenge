
/* ==== FUN_00433300 @ 00433300 ==== 
 * signature: undefined FUN_00433300(void)
 * body: 00433300-0043338b
 */

void __thiscall FUN_00433300(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  if (*(char *)(param_1 + 0x78) == '\b') {
    FUN_0042c370(*(undefined4 *)(param_1 + 0x9c));
  }
  else {
    FUN_00436980();
  }
  FUN_00435c80(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0xf8),
               *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xfc),local_40);
  FUN_0041f900(param_2,local_50);
  FUN_0041fa70(param_3,local_60);
  FUN_00436050(local_50,local_60,param_3);
  return;
}


