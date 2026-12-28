
/* ==== FUN_005b7a10 @ 005b7a10 ==== 
 * signature: undefined FUN_005b7a10(void)
 * body: 005b7a10-005b7c61
 */

undefined4 *
FUN_005b7a10(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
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
  
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Attempting_to_create_006460b0);
  DAT_006566cc = param_1 == 0;
  if (param_6 == 0) {
    param_6 = param_5;
  }
  local_104 = CONCAT31(local_104._1_3_,(char)(param_4 >> 7)) & 0xffffff01;
  local_108 = 0;
  if (param_1 == 1) {
    local_108 = 1;
    if (param_7 != 0) goto LAB_005b7b12;
    param_7 = DAT_00658e80;
    if (DAT_00658e80 == 0) {
      FUN_005b4de0();
      param_7 = DAT_00658e80;
    }
  }
  else {
    if (param_7 != 0) goto LAB_005b7b12;
    param_7 = DAT_00658e84;
    if (DAT_00658e84 == 0) {
      FUN_005b4de0();
      param_7 = DAT_00658e84;
    }
  }
  if (param_7 == 0) {
    if (DAT_00658e88 == 0) {
      FUN_005b4de0();
    }
    param_7 = DAT_00658e88;
    if (DAT_00658e88 == 0) {
      FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Could_not_find_a_00646060);
      _strncpy(&DAT_00658ce8,s_Creation_failed__Could_not_find_a_00646060,0xff);
      return (undefined4 *)0x0;
    }
  }
LAB_005b7b12:
  iVar3 = thunk_FUN_00479a60(0x2d8);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_005b7690();
  }
  iVar3 = DAT_00658e84;
  if (param_7 != 0) {
    iVar3 = param_7;
  }
  iVar3 = FUN_005b41c0(iVar3,local_104);
  if (iVar3 != 0) {
    iVar5 = (**(code **)**(undefined4 **)(iVar3 + 8))
                      (*(undefined4 **)(iVar3 + 8),&DAT_00613ef8,puVar4 + 9);
    if (iVar5 == 0) {
      cVar2 = FUN_005bb0a0(iVar3,local_108,param_4,param_2,param_3,param_5,param_6,0,0);
      if (cVar2 != '\0') {
        piVar1 = (int *)(iVar3 + 0x19c);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_005b3ff0();
          thunk_FUN_00479b20(iVar3);
        }
        FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                     s__Creation___Renderer_creation_su_00645ff8);
        return puVar4;
      }
    }
    else {
      FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Could_not_query_00646024);
      _strncpy(&DAT_00658ce8,s_Creation_failed__Could_not_query_00646024,0xff);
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
      FUN_005b3ff0();
      thunk_FUN_00479b20(iVar3);
    }
  }
  (**(code **)*puVar4)(1);
  return (undefined4 *)0x0;
}


