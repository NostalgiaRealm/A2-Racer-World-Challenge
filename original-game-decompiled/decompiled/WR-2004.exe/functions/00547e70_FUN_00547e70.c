
/* ==== FUN_00547e70 @ 00547e70 ==== 
 * signature: undefined FUN_00547e70(void)
 * body: 00547e70-00547e99
 */

void __thiscall FUN_00547e70(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(*(int *)(DAT_00657358 + 0x28) <= param_2);
  if (*(uint *)(param_1 + 0x3c) != uVar1) {
    *(uint *)(param_1 + 0x3c) = uVar1;
  }
  return;
}


