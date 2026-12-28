
/* ==== FUN_00537b95 @ 00537b95 ==== 
 * signature: undefined FUN_00537b95(void)
 * body: 00537b95-00537be9
 */

void __fastcall FUN_00537b95(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x2e) != '\0') {
    cVar1 = FUN_0053d3d0();
    if (cVar1 != '\0') {
      thunk_FUN_004825b0();
      uVar2 = FUN_004a1e70();
      piVar3 = (int *)FUN_0053d5f0(uVar2);
      (**(code **)(*piVar3 + 0x1c))();
    }
  }
  return;
}


