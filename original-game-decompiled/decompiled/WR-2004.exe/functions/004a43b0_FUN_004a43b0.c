
/* ==== FUN_004a43b0 @ 004a43b0 ==== 
 * signature: undefined FUN_004a43b0(void)
 * body: 004a43b0-004a45ca
 */

undefined4 * __thiscall FUN_004a43b0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 auStack_10 [4];
  int iStack_c;
  int local_8;
  uint uStack_4;
  
  piVar4 = *(int **)param_2[0x3a];
  local_8 = param_1;
  if (piVar4 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_0065891c) {
        bVar2 = 1;
        goto LAB_004a43f4;
      }
    }
    bVar2 = 0;
LAB_004a43f4:
    uStack_4 = -(uint)bVar2 & (uint)piVar4;
    if (uStack_4 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      piVar4 = (int *)FUN_00489760(&iStack_c,param_2);
      FUN_00475330(auStack_10,s__s__d_0063420c,*piVar4 + 6,uVar1);
      FUN_00475e70();
      iVar5 = FUN_004774d0(s_LIGHTING_00634ca0);
      uVar8 = 0;
      if (iVar5 != 0) {
        puVar9 = (undefined1 *)&param_3;
        FUN_00478330(s_Dynamic_00634c98,&DAT_0063158c);
        FUN_00479110(puVar9);
        iVar5 = FUN_00475480();
        FUN_00475e70();
        puVar9 = (undefined1 *)&param_3;
        FUN_00478330(s_CastRuntimeShadowMaps_00634c80,&DAT_0063158c);
        FUN_00479110(puVar9);
        iVar6 = FUN_00475480();
        FUN_00475e70();
        puVar9 = (undefined1 *)&param_3;
        FUN_00478330(s_CastRuntimeNiLightingOnDynamic_00634c60,&DAT_0063158c);
        FUN_00479110(puVar9);
        iStack_c = FUN_00475480();
        FUN_00475e70();
        puVar9 = (undefined1 *)&param_3;
        FUN_00478330(s_CastRuntimeNiLightingOnStatic_00634c40,&DAT_0063158c);
        FUN_00479110(puVar9);
        iVar7 = FUN_00475480();
        FUN_00475e70();
        if (iVar5 == 1) {
          uVar8 = 2;
        }
        if (iVar6 == 1) {
          uVar8 = uVar8 | 0x40000;
        }
        if (iStack_c == 1) {
          uVar8 = uVar8 | 0x80000;
        }
        if (iVar7 == 1) {
          uVar8 = uVar8 | 0x100000;
        }
      }
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x8c);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        uVar1 = *(undefined4 *)(param_4 + 0x58);
        FUN_0049d650(auStack_10,local_8);
        puVar3[0x22] = uVar1;
        *puVar3 = &PTR_FUN_0060c6d4;
        FUN_006014b0(uStack_4,uVar8);
      }
      FUN_00475e70();
      piVar4 = param_2 + 1;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*param_2)(1);
      }
      return puVar3;
    }
  }
  piVar4 = param_2 + 1;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    (**(code **)*param_2)(1);
  }
  return (undefined4 *)0x0;
}


