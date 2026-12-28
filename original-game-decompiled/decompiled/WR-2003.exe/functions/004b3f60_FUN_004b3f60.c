
/* ==== FUN_004b3f60 @ 004b3f60 ==== 
 * signature: undefined FUN_004b3f60(void)
 * body: 004b3f60-004b4127
 */

undefined4 __thiscall
FUN_004b3f60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,char param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00477f20();
  if ((char)param_4 != '\0') {
    param_3 = param_2;
  }
  FUN_004780e0(param_3);
  if (param_5 == '\0') {
    if (DAT_00665798 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)FUN_00423d90(0x94);
      if (puVar5 == (undefined4 *)0x0) {
        DAT_00665798 = (undefined4 *)0x0;
      }
      else {
        FUN_004af7c0();
        puVar5[0x1b] = 0;
        FUN_004dcef0();
        puVar5[0x1e] = 0;
        *(undefined1 *)(puVar5 + 0x1f) = 0;
        puVar5[0x20] = 0x5622;
        puVar5[0x21] = 8;
        puVar5[0x22] = 2;
        puVar5[0x23] = 0;
        puVar5[0x24] = 0;
        *puVar5 = &PTR_FUN_00618984;
        _AIL_set_file_callbacks_16(FUN_004b5570,FUN_004b5590,FUN_004b55a0,FUN_004b55c0);
        DAT_00665798 = puVar5;
      }
    }
    piVar4 = (int *)FUN_004b00e0(&param_4,param_1 + 6,1,*param_6);
    if (*piVar4 != 0) {
      piVar1 = (int *)(*piVar4 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar5 = *(undefined4 **)(param_1 + 0x14);
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
        (**(code **)*puVar5)(1);
      }
    }
    *(int *)(param_1 + 0x14) = *piVar4;
    if (param_4 == (undefined4 *)0x0) goto LAB_004b4116;
    iVar2 = param_4[1];
    param_4[1] = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_004b4116;
    param_4[1] = -1;
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    uVar3 = FUN_004a8f30(0,0);
    puVar5 = &param_4;
    FUN_0040f4b0(puVar5,uVar3);
    piVar4 = (int *)FUN_004b00e0(puVar5,uVar3,uVar6,uVar7);
    if (*piVar4 != 0) {
      piVar1 = (int *)(*piVar4 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar5 = *(undefined4 **)(param_1 + 0x14);
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
        (**(code **)*puVar5)(1);
      }
    }
    *(int *)(param_1 + 0x14) = *piVar4;
    if (param_4 == (undefined4 *)0x0) goto LAB_004b4116;
    iVar2 = param_4[1];
    param_4[1] = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_004b4116;
    param_4[1] = -1;
  }
  if (param_4 != (undefined4 *)0x0) {
    (**(code **)*param_4)(1);
  }
LAB_004b4116:
  FUN_004780a0();
  return 1;
}


