
/* ==== FUN_005510e0 @ 005510e0 ==== 
 * signature: undefined FUN_005510e0(void)
 * body: 005510e0-00551134
 */

void __fastcall FUN_005510e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x88);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x8c);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}


