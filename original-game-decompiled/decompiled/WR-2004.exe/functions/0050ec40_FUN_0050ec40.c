
/* ==== FUN_0050ec40 @ 0050ec40 ==== 
 * signature: undefined FUN_0050ec40(void)
 * body: 0050ec40-0050ec96
 */

undefined4 __fastcall FUN_0050ec40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar3 = thunk_FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00484d70(0,0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x30);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    *(int *)(param_1 + 0x30) = iVar3;
  }
  return *(undefined4 *)(param_1 + 0x30);
}


