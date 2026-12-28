
/* ==== FUN_005bf4f0 @ 005bf4f0 ==== 
 * signature: undefined FUN_005bf4f0(void)
 * body: 005bf4f0-005bf6b5
 */

void __fastcall FUN_005bf4f0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  FUN_0061329a(local_200,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___Releasing_DirectDraw_00653bac);
  piVar7 = (int *)param_1[2];
  if (piVar7 != (int *)0x0) {
    if ((char)param_1[1] != '\0') {
      iVar4 = (**(code **)(*piVar7 + 0x4c))(piVar7);
      if (iVar4 != 0) {
        FUN_0061329a(&stack0xfffffdfc,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s__Shutdown___Restore_Display_Mode_00653b6c);
      }
      iVar4 = (**(code **)(*(int *)param_1[2] + 0x50))((int *)param_1[2],param_1[0x66],0x408);
      if (iVar4 != 0) {
        FUN_0061329a(local_200,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s__Shutdown___Set_Cooperative_Leve_00653b20);
      }
    }
    *(undefined1 *)(param_1 + 1) = 0;
    if ((undefined4 *)param_1[99] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[99])(1);
    }
    piVar7 = (int *)*param_1;
    if ((piVar7 != (int *)0x0) && (iVar4 = (**(code **)(*piVar7 + 8))(piVar7), iVar4 != 0)) {
      FUN_005595ff(local_200,s__Shutdown___Release_of_DirectDra_00653ad4,iVar4);
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,local_200);
    }
    (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2]);
  }
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___DirectDraw_encapsula_00653a9c);
  puVar3 = DAT_00667530;
  puVar2 = DAT_0066752c;
  puVar5 = DAT_0066752c;
  if (DAT_0066752c == (undefined4 *)0x0) {
    return;
  }
  while( true ) {
    if (puVar5 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
      puVar6 = puVar5;
    }
    else {
      piVar7 = (int *)*puVar5;
      puVar6 = (undefined4 *)puVar5[1];
    }
    if (param_1 == piVar7) break;
    puVar5 = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
  }
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  if (puVar5 == DAT_0066752c) {
    DAT_0066752c = (undefined4 *)DAT_0066752c[1];
    puVar5 = puVar2;
    if (DAT_0066752c == (undefined4 *)0x0) {
      DAT_00667530 = (undefined4 *)0x0;
    }
    else {
      DAT_0066752c[2] = 0;
    }
joined_r0x005bf680:
    if (puVar5 == (undefined4 *)0x0) goto LAB_005bf6a6;
  }
  else {
    if (puVar5 == DAT_00667530) {
      DAT_00667530 = (undefined4 *)DAT_00667530[2];
      puVar5 = puVar3;
      if (DAT_00667530 == (undefined4 *)0x0) {
        DAT_0066752c = (undefined4 *)0x0;
      }
      else {
        DAT_00667530[1] = 0;
      }
      goto joined_r0x005bf680;
    }
    iVar4 = puVar5[2];
    iVar1 = puVar5[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = iVar1;
    }
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = iVar4;
    }
  }
  FUN_0047bb80(puVar5,0xc);
LAB_005bf6a6:
  DAT_00667528 = DAT_00667528 + -1;
  return;
}


