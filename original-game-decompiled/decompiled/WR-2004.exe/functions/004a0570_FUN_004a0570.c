
/* ==== FUN_004a0570 @ 004a0570 ==== 
 * signature: undefined FUN_004a0570(void)
 * body: 004a0570-004a0778
 */

int __thiscall FUN_004a0570(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *unaff_retaddr;
  undefined1 local_18 [4];
  undefined **local_14 [5];
  
  iVar5 = param_1[3];
  piVar4 = (int *)FUN_00489760(local_14,param_2);
  FUN_00475330(local_18,s__s__d_0063420c,*piVar4 + 6,iVar5);
  FUN_00475e70();
  iVar5 = (**(code **)(*param_1 + 0x14))(local_18);
  FUN_0049e4c0(unaff_retaddr,2);
  iVar6 = FUN_004774d0(s_Physics_0062ce34);
  if (iVar6 != 0) {
    piVar4 = (int *)thunk_FUN_00479a60(0x18);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      *(undefined1 *)(piVar4 + 2) = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = (int)&PTR_FUN_0060c4e4;
    }
    *(int **)(iVar5 + 0x88) = piVar4;
    iVar6 = *piVar4;
    uVar7 = (**(code **)(*param_1 + 0x30))();
    (**(code **)(iVar6 + 8))(iVar5,param_2,param_3,param_4,uVar7);
  }
  iVar6 = FUN_004774d0(s_Sound_0062bab4);
  if (iVar6 != 0) {
    piVar4 = (int *)thunk_FUN_00479a60(0x14);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_004012b0();
      piVar4[1] = 0;
      *piVar4 = (int)&PTR_FUN_00608340;
      *(undefined1 *)(piVar4 + 2) = 0;
      *(undefined1 *)((int)piVar4 + 9) = 0;
      *(undefined1 *)((int)piVar4 + 10) = 1;
      *(undefined1 *)((int)piVar4 + 0xb) = 1;
      FUN_00475d20(&DAT_00654ebc);
      FUN_004bf0d0(0);
      *piVar4 = (int)&PTR_FUN_0060c5b0;
    }
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    puVar2 = *(undefined4 **)(iVar5 + 0x8c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    *(int **)(iVar5 + 0x8c) = piVar4;
    (**(code **)(*piVar4 + 4))(param_2);
  }
  FUN_004bf620(&stack0x00000000);
  if (DAT_00657231 == '\0') {
    FUN_00485640(0);
    local_14[0] = &PTR_FUN_0060c5a0;
    DAT_00633d35 = 1;
    DAT_00657232 = '\0';
    DAT_00657233 = 0;
    FUN_004856d0(param_4);
    cVar3 = DAT_00657232;
    FUN_004855b0();
    FUN_0041b310();
    if (cVar3 != '\0') {
      FUN_0049e4c0(0,*(undefined4 *)(iVar5 + 0x30));
    }
  }
  else if (param_4 != 0) {
    FUN_00401960();
  }
  FUN_00475e70();
  if ((unaff_retaddr != (undefined4 *)0x0) &&
     (iVar6 = unaff_retaddr[1], unaff_retaddr[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return iVar5;
}


