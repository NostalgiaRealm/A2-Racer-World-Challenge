
/* ==== FUN_005c0850 @ 005c0850 ==== 
 * signature: undefined FUN_005c0850(void)
 * body: 005c0850-005c0a33
 */

/* WARNING: Removing unreachable block (ram,0x005c0a12) */

uint __thiscall FUN_005c0850(int *param_1,char param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint *puVar4;
  int *local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint local_17c [5];
  undefined4 local_168;
  undefined4 local_114 [3];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [256];
  
  puVar4 = local_17c;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_17c[0] = 0x7c;
  local_17c[1] = 0x21;
  local_114[0] = 0x2218;
  local_190 = (int *)0x0;
  if (param_2 != '\0') {
    local_168 = 2;
    iVar3 = (**(code **)(**(int **)(*param_1 + 8) + 0x18))
                      (*(int **)(*param_1 + 8),local_17c,&local_190,0);
    if (iVar3 == 0) {
      if (local_190 != (int *)0x0) goto LAB_005c0937;
    }
    else {
      local_190 = (int *)0x0;
    }
  }
  local_168 = 1;
  iVar3 = (**(code **)(**(int **)(*param_1 + 8) + 0x18))
                    (*(int **)(*param_1 + 8),local_17c,&local_190,0);
  if (iVar3 != 0) {
    FUN_0061329a(auStack_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Error_creating_f_00653f88);
    pcVar2 = _strncpy(&DAT_00667394,s_Creation_failed__Error_creating_f_00653f88,0xff);
    return (uint)pcVar2 & 0xffffff00;
  }
LAB_005c0937:
  param_1[3] = (int)local_190;
  if ((*(int *)*param_1 == 0) && (local_190 != (int *)0x0)) {
    *(int *)*param_1 = (int)local_190;
    (**(code **)(*local_190 + 4))(local_190);
  }
  piVar1 = (int *)param_1[3];
  puVar4 = local_17c;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_17c[0] = 0x7c;
  (**(code **)(*piVar1 + 0x58))(piVar1,local_17c);
  if (1 < local_17c[3]) {
    FUN_0061329a(auStack_108,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Creation___Using_Triple_Bufferi_00653f64);
  }
  local_190 = (int *)0x0;
  uStack_18c = 0;
  uStack_188 = 0;
  iVar3 = (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],&stack0xfffffe6c,param_1 + 4);
  if (iVar3 != 0) {
    FUN_0061329a(local_114,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Error_creating_f_00653f2c);
    pcVar2 = _strncpy(&DAT_00667394,s_Creation_failed__Error_creating_f_00653f2c,0xff);
    return (uint)pcVar2 & 0xffffff00;
  }
  return 1;
}


