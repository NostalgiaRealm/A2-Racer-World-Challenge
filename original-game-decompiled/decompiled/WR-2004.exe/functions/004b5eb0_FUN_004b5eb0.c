
/* ==== FUN_004b5eb0 @ 004b5eb0 ==== 
 * signature: undefined FUN_004b5eb0(void)
 * body: 004b5eb0-004b5f8d
 */

undefined4 __fastcall FUN_004b5eb0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  undefined1 local_28 [40];
  
  iVar3 = FUN_0048a0a0(*(undefined4 *)(param_1 + 0x18),"BatchRoot",1,1);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  if (iVar3 != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xa0))(local_28,iVar3);
    if ((unaff_EDI != (undefined4 *)0x0) &&
       (iVar3 = unaff_EDI[1], unaff_EDI[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      (**(code **)*unaff_EDI)(1);
    }
    FUN_004898b0(&stack0xffffffd4,*(undefined4 *)(param_1 + 0x2c));
    FUN_00475d20(s_batchRoot_00635fa0);
    FUN_00476930(&stack0xffffffd0,&stack0xffffffd4);
    FUN_00475e70();
    FUN_004b5a10(local_28);
    FUN_004769d0();
    FUN_00475e70();
    return 1;
  }
  return 0;
}


