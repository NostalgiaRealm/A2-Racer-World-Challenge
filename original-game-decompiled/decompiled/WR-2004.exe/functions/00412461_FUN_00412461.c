
/* ==== FUN_00412461 @ 00412461 ==== 
 * signature: undefined FUN_00412461(void)
 * body: 00412461-00412463
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041246e) */

void __fastcall FUN_00412461(int param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *unaff_EDI;
  int iVar7;
  
  uVar1 = in(param_2);
  *unaff_EDI = uVar1;
  puVar3 = (undefined4 *)FUN_004ff790(unaff_EDI + 1);
  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x23c);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 0x15c) = 0;
    *(undefined1 *)(iVar6 + 0x15d) = 0;
  }
  iVar6 = 0;
  if (*(short *)(param_1 + 0x24) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x20) + iVar6 * 4) != 0) {
        piVar4 = (int *)FUN_0047c0c0(iVar6);
        iVar7 = *piVar4;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        FUN_00497200(iVar7);
      }
      piVar4 = (int *)(*(int *)(param_1 + 0x20) + iVar6 * 4);
      iVar7 = *piVar4;
      if ((iVar7 != 0) &&
         (iVar5 = *(int *)(iVar7 + 4) + -1, *(int *)(iVar7 + 4) = iVar5, iVar5 == 0)) {
        FUN_00401e00();
      }
      *piVar4 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = iVar7 + (uint)*(ushort *)(param_1 + 0x24) * 4;
  for (; iVar7 != iVar6; iVar7 = iVar7 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) << 2);
  iVar6 = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x28) + iVar6 * 4) != 0) {
        piVar4 = (int *)FUN_0047c0c0(iVar6);
        iVar7 = *piVar4;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        FUN_004972e0(iVar7);
      }
      piVar4 = (int *)(*(int *)(param_1 + 0x28) + iVar6 * 4);
      puVar2 = (undefined4 *)*piVar4;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar7 = puVar2[1], puVar2[1] = iVar7 + -1, iVar7 + -1 == 0)) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
      *piVar4 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  iVar7 = *(int *)(param_1 + 0x28);
  iVar6 = iVar7 + (uint)*(ushort *)(param_1 + 0x2c) * 4;
  for (; iVar7 != iVar6; iVar7 = iVar7 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  thunk_FUN_00480530();
  FUN_0054f770(&stack0x00000000,*(undefined4 *)(param_1 + 0x10));
  if (puVar3 != (undefined4 *)0x0) {
    iVar6 = puVar3[1];
    puVar3[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      puVar3[1] = -1;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_005046f0();
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}


