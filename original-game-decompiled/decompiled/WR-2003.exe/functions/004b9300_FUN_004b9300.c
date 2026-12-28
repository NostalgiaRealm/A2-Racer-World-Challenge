
/* ==== FUN_004b9300 @ 004b9300 ==== 
 * signature: undefined FUN_004b9300(void)
 * body: 004b9300-004b93e5
 */

undefined4 __fastcall FUN_004b9300(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  undefined1 local_28 [40];
  
  iVar3 = FUN_0048c300(*(undefined4 *)(param_1 + 0x18),"BatchRoot",1,1);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  if (iVar3 != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xa0))(local_28,iVar3);
    if (((unaff_EDI != (undefined4 *)0x0) &&
        (iVar3 = unaff_EDI[1], unaff_EDI[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (unaff_EDI != (undefined4 *)0x0)) {
      (**(code **)*unaff_EDI)(1);
    }
    FUN_0048bb40(&stack0xffffffd4,*(undefined4 *)(param_1 + 0x2c));
    FUN_00477f50(s_batchRoot_00644320);
    FUN_00478c00(&stack0xffffffd0,&stack0xffffffd4);
    FUN_004780a0();
    FUN_004b8e60(local_28);
    FUN_00478ca0();
    FUN_004780a0();
    return 1;
  }
  return 0;
}


