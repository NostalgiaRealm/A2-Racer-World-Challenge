
/* ==== FUN_00403620 @ 00403620 ==== 
 * signature: undefined FUN_00403620(void)
 * body: 00403620-004037cd
 */

bool __fastcall FUN_00403620(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  if (param_1[2] == -1) {
    param_1[2] = 0;
  }
  switch(param_1[2]) {
  case 0:
    piVar2 = (int *)(**(code **)(*param_1 + 0x30))(local_18);
    if (*piVar2 != 0) {
      piVar1 = (int *)(*piVar2 + 4);
      *piVar1 = *piVar1 + 1;
    }
    iVar5 = param_1[4];
    if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0))
    {
      FUN_004f4230();
    }
    param_1[4] = *piVar2;
    if ((unaff_EBX != 0) &&
       (iVar5 = *(int *)(unaff_EBX + 4) + -1, *(int *)(unaff_EBX + 4) = iVar5, iVar5 == 0)) {
      FUN_004f4230();
    }
    iVar5 = FUN_0047bbc0(0x2c);
    if (iVar5 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00487da0();
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    iVar5 = param_1[4];
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    if (*(int *)(iVar5 + 0x5c) != 0) {
      FUN_00401e50();
    }
    *(int *)(iVar5 + 0x5c) = (int)puVar4;
    if ((puVar4 != (undefined4 *)0x0) &&
       (iVar5 = puVar4[1], puVar4[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
    param_1[2] = 1;
    return param_1[2] != -1;
  case 1:
    (**(code **)(*param_1 + 0x34))();
    param_1[2] = 2;
    return param_1[2] != -1;
  case 2:
    (**(code **)(*param_1 + 0x38))();
    param_1[2] = 3;
    return param_1[2] != -1;
  case 3:
    (**(code **)(*param_1 + 4))();
    param_1[2] = 4;
    return param_1[2] != -1;
  case 4:
    iVar5 = param_1[4];
    uVar6 = 0;
    thunk_FUN_004825b0(0);
    puVar4 = (undefined4 *)FUN_005066f0(uVar6);
    local_10 = puVar4[1];
    local_14 = *puVar4;
    local_c = puVar4[2];
    local_4 = 0;
    local_8 = iVar5;
    FUN_0049d2b0(&local_14);
    *(undefined1 *)(param_1 + 0x12) = 1;
    if (param_1[4] != 0) {
      *(undefined1 *)(param_1[4] + 0x40) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  param_1[2] = -1;
  return false;
}


