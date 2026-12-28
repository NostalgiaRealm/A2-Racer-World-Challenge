
/* ==== FUN_005cbe50 @ 005cbe50 ==== 
 * signature: undefined FUN_005cbe50(void)
 * body: 005cbe50-005cbfcc
 */

undefined4 *
FUN_005cbe50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *unaff_EDI;
  undefined4 local_108 [2];
  undefined1 local_100 [256];
  
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Attempting_to_create_00654fbc);
  iVar3 = FUN_00423d90(0x1f9c);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_005cb170(param_1,param_2,param_3,param_4,param_5);
  }
  if (param_6 != '\0') {
    puVar4[0x3d] = puVar4[0x3d] | 0x40;
  }
  local_108[0] = 0;
  (**(code **)(*(int *)*puVar4 + 0x1c))((int *)*puVar4,local_108);
  puVar5 = (undefined4 *)FUN_00423d90(0x2c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    piVar1 = (int *)*puVar4;
    puVar5[3] = &PTR_FUN_00620038;
    puVar5[5] = 0x25;
    puVar5[4] = 0;
    puVar6 = (undefined4 *)FUN_00423d90(0x94);
    puVar5[6] = puVar6;
    for (uVar7 = puVar5[5] & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *puVar5 = unaff_EDI;
    (**(code **)(*unaff_EDI + 4))(unaff_EDI);
    puVar5[1] = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
    puVar5[2] = 0x10800;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
  }
  puVar4[0x7e4] = puVar5;
  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  FUN_005cbfd0();
  cVar2 = FUN_005cd920(0);
  if (cVar2 == '\0') {
    if (puVar4 != (undefined4 *)0x0) {
      FUN_005cbc90();
      FUN_00423dd0(puVar4);
    }
    return (undefined4 *)0x0;
  }
  FUN_0061329a(&stack0xfffffef4,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Texture_pipeline_man_00654f84);
  return puVar4;
}


