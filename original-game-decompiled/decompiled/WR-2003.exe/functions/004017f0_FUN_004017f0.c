
/* ==== FUN_004017f0 @ 004017f0 ==== 
 * signature: undefined FUN_004017f0(void)
 * body: 004017f0-0040199a
 */

void FUN_004017f0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  piVar1 = param_2;
  iVar3 = __strcmpi((char *)(*param_2 + 6),s_INIRawText_00639250);
  if (iVar3 == 0) {
    if (DAT_006645ec == 0) {
      iVar3 = FUN_0047bbc0(0x20);
      if (iVar3 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    FUN_00478980(&param_4,param_1);
    FUN_00478590(param_4);
    if (param_4 != (int *)0x0) {
      iVar3 = param_4[1];
      param_4[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (param_4[1] = -1, param_4 != (int *)0x0)) {
        (**(code **)*param_4)(1);
        return;
      }
    }
  }
  else {
    iVar3 = __strcmpi((char *)(*piVar1 + 6),s_PhysicsGeomCache_0063923c);
    if (iVar3 == 0) {
      param_2 = (int *)iVar3;
      uVar6 = extraout_ECX;
      FUN_00477f50(&DAT_006633a4);
      puVar4 = &param_2;
      uVar5 = param_3;
      puVar7 = puVar4;
      FUN_0041b670(0);
      cVar2 = FUN_004873d0(param_1,puVar4,uVar5,puVar7,uVar6,iVar3);
      if (cVar2 == '\0') {
        *param_4 = *param_4 + 1;
      }
      if (param_2 != (int *)0x0) {
        FUN_004019a0();
        return;
      }
    }
    else {
      iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MiscNifCache_0063922c);
      if (iVar3 == 0) {
        param_2 = (int *)iVar3;
        uVar8 = extraout_ECX_00;
        FUN_00477f50(&DAT_006633a4);
        puVar4 = &param_2;
        uVar5 = extraout_ECX_01;
        uVar6 = param_3;
        FUN_0041b670(0);
        cVar2 = FUN_004873d0(param_1,uVar5,uVar6,puVar4,uVar8,iVar3);
        if (cVar2 == '\0') {
          *param_4 = *param_4 + 1;
        }
        if (param_2 != (int *)0x0) {
          FUN_004019a0();
          return;
        }
      }
      else {
        iVar3 = __strcmpi((char *)(*piVar1 + 6),s_TextureCache_0063921c);
        if (iVar3 == 0) {
          FUN_0048a460(param_1);
          return;
        }
        *param_4 = *param_4 + 1;
      }
    }
  }
  return;
}


