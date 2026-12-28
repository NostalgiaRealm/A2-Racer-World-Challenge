
/* ==== FUN_004f2f80 @ 004f2f80 ==== 
 * signature: undefined FUN_004f2f80(void)
 * body: 004f2f80-004f3061
 */

undefined4 FUN_004f2f80(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar5 = param_1;
  FUN_00478090(param_1);
  iVar1 = FUN_0055a250(*piVar5 + 6,0x5c);
  if (iVar1 == 0) {
    iVar1 = FUN_0055a250(*piVar5 + 6,0x2f);
    if (iVar1 == 0) {
      iVar1 = FUN_0055a250(*piVar5 + 6,0x3a);
      if (iVar1 == 0) {
        FUN_00477f50(s_bitmaps_006404d8);
        puVar6 = local_8;
        puVar4 = local_4;
        FUN_004825b0(puVar4,piVar5,puVar6);
        uVar2 = FUN_00482570(puVar4,piVar5,puVar6);
        FUN_004780e0(uVar2);
        FUN_004780a0();
        FUN_004780a0();
        goto LAB_004f301e;
      }
    }
  }
  FUN_004780e0(piVar5);
LAB_004f301e:
  puVar3 = (undefined4 *)FUN_0048a460(&param_1);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  uVar2 = FUN_004f3070(puVar3);
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = puVar3 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004780a0();
  return uVar2;
}


