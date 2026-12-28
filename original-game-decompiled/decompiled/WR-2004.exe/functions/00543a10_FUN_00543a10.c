
/* ==== FUN_00543a10 @ 00543a10 ==== 
 * signature: undefined FUN_00543a10(void)
 * body: 00543a10-00543a72
 */

void __fastcall FUN_00543a10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  iVar3 = (**(code **)(*param_1 + 0x3c))();
  if (*(int *)(iVar2 + 0x17c) != iVar1) {
    if (iVar1 != 0) {
      iVar4 = FUN_004d36c0();
      if (iVar3 <= iVar4) goto LAB_00543a65;
    }
    if (*(int *)(iVar2 + 0x17c) != 0) {
      FUN_004d35d0(iVar2);
    }
    *(int *)(iVar2 + 0x17c) = iVar1;
    if (iVar1 != 0) {
      FUN_004d3420(iVar2);
      return;
    }
  }
LAB_00543a65:
  param_1[4] = 0;
  return;
}


