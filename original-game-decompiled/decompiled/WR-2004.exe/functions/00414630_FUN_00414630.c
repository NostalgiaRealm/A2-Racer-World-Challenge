
/* ==== FUN_00414630 @ 00414630 ==== 
 * signature: undefined FUN_00414630(void)
 * body: 00414630-00414670
 */

void __fastcall FUN_00414630(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


