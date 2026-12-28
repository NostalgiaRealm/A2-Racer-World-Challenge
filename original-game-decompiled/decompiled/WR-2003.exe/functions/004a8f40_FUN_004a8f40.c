
/* ==== FUN_004a8f40 @ 004a8f40 ==== 
 * signature: undefined FUN_004a8f40(void)
 * body: 004a8f40-004a904e
 */

void __thiscall FUN_004a8f40(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  undefined4 *puVar8;
  
  FUN_00479ef0(s_Sound_00639b14);
  uVar3 = FUN_0047ae80(&DAT_006431e8,0);
  *(undefined1 *)(param_1 + 8) = uVar3;
  uVar3 = FUN_0047ae80(s_debug_00642d1c,0);
  *(undefined1 *)(param_1 + 9) = uVar3;
  uVar3 = FUN_0047ae80(&DAT_006431e4,1);
  *(undefined1 *)(param_1 + 10) = uVar3;
  uVar4 = FUN_0047abb0(&param_2,s_SoundType_006431d8,&DAT_006633a4);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  uVar3 = FUN_0047ae80(s_FrameCalled_006431cc,1);
  *(undefined1 *)(param_1 + 0xb) = uVar3;
  if (*(char *)(param_1 + 8) != '\0') {
    uVar4 = extraout_ECX;
    FUN_004b23a0(0);
    uVar7 = (uint)*(byte *)(param_1 + 10);
    uVar5 = FUN_004a8f30(uVar7,uVar4);
    puVar8 = &param_2;
    FUN_0040f4b0(puVar8,uVar5);
    piVar6 = (int *)FUN_004b00e0(puVar8,uVar5,uVar7,uVar4);
    if (*piVar6 != 0) {
      piVar1 = (int *)(*piVar6 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar8 = *(undefined4 **)(param_1 + 0x10);
    if (puVar8 != (undefined4 *)0x0) {
      piVar1 = puVar8 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar8[1] = 0xffffffff, puVar8 != (undefined4 *)0x0)) {
        (**(code **)*puVar8)(1);
      }
    }
    *(int *)(param_1 + 0x10) = *piVar6;
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = param_2[1];
      param_2[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


