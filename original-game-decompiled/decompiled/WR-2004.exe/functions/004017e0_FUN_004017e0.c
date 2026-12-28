
/* ==== FUN_004017e0 @ 004017e0 ==== 
 * signature: undefined FUN_004017e0(void)
 * body: 004017e0-0040195d
 */

void FUN_004017e0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  piVar1 = param_2;
  iVar3 = __strcmpi((char *)(*param_2 + 6),s_INIRawText_0062b228);
  if (iVar3 == 0) {
    if (DAT_006560b8 == 0) {
      iVar3 = FUN_00479a60(0x20);
      if (iVar3 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    FUN_00476700(&param_4,param_1);
    FUN_00476330(param_4);
    if (param_4 != (int *)0x0) {
      iVar3 = param_4[1];
      param_4[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        param_4[1] = -1;
        (**(code **)*param_4)(1);
        return;
      }
    }
  }
  else {
    iVar3 = __strcmpi((char *)(*piVar1 + 6),s_PhysicsGeomCache_0062b214);
    if (iVar3 == 0) {
      param_2 = (int *)iVar3;
      uVar7 = extraout_ECX;
      FUN_00475d20(&DAT_00654ebc);
      puVar4 = &param_2;
      uVar5 = param_3;
      puVar6 = puVar4;
      FUN_0041b5b0(0);
    }
    else {
      iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MiscNifCache_0062b204);
      if (iVar3 != 0) {
        iVar3 = __strcmpi((char *)(*piVar1 + 6),s_TextureCache_0062b1f4);
        if (iVar3 != 0) {
          *param_4 = *param_4 + 1;
          return;
        }
        FUN_004883f0(param_1);
        return;
      }
      param_2 = (int *)iVar3;
      uVar7 = extraout_ECX_00;
      FUN_00475d20(&DAT_00654ebc);
      puVar6 = &param_2;
      puVar4 = extraout_ECX_01;
      uVar5 = param_3;
      FUN_0041b5b0(0);
    }
    cVar2 = FUN_004851c0(param_1,puVar4,uVar5,puVar6,uVar7,iVar3);
    if (cVar2 == '\0') {
      *param_4 = *param_4 + 1;
    }
    if (param_2 != (int *)0x0) {
      FUN_00401960();
      return;
    }
  }
  return;
}


