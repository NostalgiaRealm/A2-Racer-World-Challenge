
/* ==== FUN_005b3ff0 @ 005b3ff0 ==== 
 * signature: undefined FUN_005b3ff0(void)
 * body: 005b3ff0-005b41b7
 */

void __fastcall FUN_005b3ff0(int *param_1)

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
  
  FUN_00606b4c(local_200,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___Releasing_DirectDraw_00645508);
  piVar7 = (int *)param_1[2];
  if (piVar7 != (int *)0x0) {
    if ((char)param_1[1] != '\0') {
      iVar4 = (**(code **)(*piVar7 + 0x4c))(piVar7);
      if (iVar4 != 0) {
        FUN_00606b4c(&stack0xfffffdfc,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s__Shutdown___Restore_Display_Mode_006454c8);
      }
      iVar4 = (**(code **)(*(int *)param_1[2] + 0x50))((int *)param_1[2],param_1[0x66],0x408);
      if (iVar4 != 0) {
        FUN_00606b4c(local_200,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s__Shutdown___Set_Cooperative_Leve_0064547c);
      }
    }
    *(undefined1 *)(param_1 + 1) = 0;
    if ((undefined4 *)param_1[99] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[99])(1);
    }
    piVar7 = (int *)*param_1;
    if ((piVar7 != (int *)0x0) && (iVar4 = (**(code **)(*piVar7 + 8))(piVar7), iVar4 != 0)) {
      FUN_00553aaf(local_200,s__Shutdown___Release_of_DirectDra_00645430,iVar4);
      FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,local_200);
    }
    (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2]);
  }
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___DirectDraw_encapsula_006453f4);
  puVar3 = DAT_00658e78;
  puVar2 = DAT_00658e74;
  puVar5 = DAT_00658e74;
  if (DAT_00658e74 != (undefined4 *)0x0) {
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
    if (puVar5 != (undefined4 *)0x0) {
      if (puVar5 == DAT_00658e74) {
        DAT_00658e74 = (undefined4 *)DAT_00658e74[1];
        puVar5 = puVar2;
        if (DAT_00658e74 == (undefined4 *)0x0) {
          DAT_00658e78 = (undefined4 *)0x0;
        }
        else {
          DAT_00658e74[2] = 0;
        }
      }
      else if (puVar5 == DAT_00658e78) {
        DAT_00658e78 = (undefined4 *)DAT_00658e78[2];
        puVar5 = puVar3;
        if (DAT_00658e78 == (undefined4 *)0x0) {
          DAT_00658e74 = (undefined4 *)0x0;
        }
        else {
          DAT_00658e78[1] = 0;
        }
      }
      else {
        iVar4 = puVar5[2];
        iVar1 = puVar5[1];
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = iVar1;
        }
        if (iVar1 != 0) {
          *(int *)(iVar1 + 8) = iVar4;
        }
      }
      FUN_00479a20(puVar5,0xc);
      DAT_00658e70 = DAT_00658e70 + -1;
    }
  }
  return;
}


