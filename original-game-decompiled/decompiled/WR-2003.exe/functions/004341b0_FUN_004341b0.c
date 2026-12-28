
/* ==== FUN_004341b0 @ 004341b0 ==== 
 * signature: undefined FUN_004341b0(void)
 * body: 004341b0-0043423b
 */

void __thiscall FUN_004341b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  if (*(char *)(param_1 + 0x78) == '\b') {
    FUN_0042cec0(*(undefined4 *)(param_1 + 0x9c));
  }
  else {
    FUN_004379c0();
  }
  FUN_00436be0(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0xf8),
               *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xfc),local_40);
  FUN_0041ff80(param_2,local_50);
  FUN_004200f0(param_3,local_60);
  FUN_00436fd0(local_50,local_60,param_3);
  return;
}


