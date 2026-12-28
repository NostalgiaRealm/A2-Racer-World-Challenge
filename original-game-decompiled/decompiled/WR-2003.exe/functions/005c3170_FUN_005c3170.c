
/* ==== FUN_005c3170 @ 005c3170 ==== 
 * signature: undefined FUN_005c3170(void)
 * body: 005c3170-005c3401
 */

/* WARNING: Removing unreachable block (ram,0x005c3339) */
/* WARNING: Removing unreachable block (ram,0x005c3285) */

undefined4 *
FUN_005c3170(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
            int param_7)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_108;
  uint local_104;
  undefined1 local_100 [256];
  
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Attempting_to_create_0065475c);
  DAT_00664bf8 = param_1 == 0;
  if (param_6 == 0) {
    param_6 = param_5;
  }
  local_104 = CONCAT31(local_104._1_3_,(char)(param_4 >> 7)) & 0xffffff01;
  local_108 = 0;
  if (param_1 == 1) {
    local_108 = 1;
    if (param_7 != 0) goto LAB_005c3299;
    param_7 = DAT_00667538;
    if (DAT_00667538 == 0) {
      FUN_005c0330();
      param_7 = DAT_00667538;
    }
  }
  else {
    if (param_7 != 0) goto LAB_005c3299;
    param_7 = DAT_0066753c;
    if (DAT_0066753c == 0) {
      FUN_005c0330();
      param_7 = DAT_0066753c;
    }
  }
  if (param_7 == 0) {
    if (DAT_00667540 == 0) {
      FUN_005c0330();
    }
    param_7 = DAT_00667540;
    if (DAT_00667540 == 0) {
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Could_not_find_a_0065470c);
      _strncpy(&DAT_00667394,s_Creation_failed__Could_not_find_a_0065470c,0xff);
      return (undefined4 *)0x0;
    }
  }
LAB_005c3299:
  iVar3 = FUN_00423d90(0x2d8);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_005c2de0();
  }
  iVar3 = DAT_0066753c;
  if (param_7 != 0) {
    iVar3 = param_7;
  }
  iVar3 = FUN_005bf6c0(iVar3,local_104);
  if (iVar3 != 0) {
    iVar5 = (**(code **)**(undefined4 **)(iVar3 + 8))
                      (*(undefined4 **)(iVar3 + 8),&DAT_0061fdd8,puVar4 + 9);
    if (iVar5 == 0) {
      cVar2 = FUN_005c6720(iVar3,local_108,param_4,param_2,param_3,param_5,param_6,0,0);
      if (cVar2 != '\0') {
        piVar1 = (int *)(iVar3 + 0x19c);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_005bf4f0();
          FUN_00423dd0(iVar3);
        }
        FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                     s__Creation___Renderer_creation_su_006546a4);
        return puVar4;
      }
    }
    else {
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Could_not_query_006546d0);
      _strncpy(&DAT_00667394,s_Creation_failed__Could_not_query_006546d0,0xff);
    }
  }
  piVar1 = (int *)puVar4[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    puVar4[9] = 0;
  }
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 0x19c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_005bf4f0();
      FUN_00423dd0(iVar3);
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  return (undefined4 *)0x0;
}


