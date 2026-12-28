
/* ==== FUN_004fad90 @ 004fad90 ==== 
 * signature: undefined FUN_004fad90(void)
 * body: 004fad90-004faed2
 */

int * __thiscall FUN_004fad90(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
  undefined1 local_c [8];
  undefined1 auStack_4 [4];
  
  iVar4 = FUN_004797f0(s_Effect_00646a64);
  if (iVar4 != 0) {
    cVar3 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar3 != '\0') {
      FUN_004a1070();
    }
  }
  iVar4 = *param_1;
  uVar5 = FUN_004774b0(local_c,s_EffectTrail_d_006486bc,param_1[3]);
  piVar6 = (int *)(**(code **)(iVar4 + 0x14))(uVar5);
  FUN_004780a0();
  (**(code **)(*piVar6 + 0x48))(unaff_retaddr,param_3);
  FUN_0048bfe0(auStack_4,unaff_retaddr,s_Effect_00646a64,s_TargetName_00646af0,&DAT_006633a4);
  iVar4 = FUN_004fa6b0(&stack0xffffffec,unaff_retaddr,auStack_4);
  iVar4 = FUN_004fa7e0(*(undefined4 *)(iVar4 + 4));
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = (undefined4 *)piVar6[0x27];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  piVar6[0x27] = iVar4;
  if (((unaff_EBX != (undefined4 *)0x0) &&
      (iVar4 = unaff_EBX[1], unaff_EBX[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
     (unaff_EBX != (undefined4 *)0x0)) {
    (**(code **)*unaff_EBX)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004a07e0(unaff_retaddr,piVar6[0x24]);
  FUN_004fb060(unaff_retaddr,param_3);
  uVar5 = (**(code **)(*piVar6 + 0x4c))();
  FUN_004a0b50(uVar5);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar6;
}


