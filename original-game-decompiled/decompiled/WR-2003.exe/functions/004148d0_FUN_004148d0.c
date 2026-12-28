
/* ==== FUN_004148d0 @ 004148d0 ==== 
 * signature: undefined FUN_004148d0(void)
 * body: 004148d0-00414914
 */

void __fastcall FUN_004148d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


