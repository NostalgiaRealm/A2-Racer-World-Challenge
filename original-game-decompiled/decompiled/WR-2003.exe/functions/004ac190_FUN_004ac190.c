
/* ==== FUN_004ac190 @ 004ac190 ==== 
 * signature: undefined FUN_004ac190(void)
 * body: 004ac190-004ac409
 */

undefined4 __thiscall
FUN_004ac190(int param_1,undefined4 param_2,float param_3,undefined4 *param_4,int *param_5,
            float param_6)

{
  char cVar1;
  undefined4 *puVar2;
  float10 fVar3;
  int unaff_retaddr;
  undefined1 local_20 [4];
  undefined **local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  local_14 = 0;
  FUN_00477f20();
  FUN_00477f20();
  local_4 = 0.0;
  local_18 = &PTR_FUN_00618934;
  FUN_00479ef0();
  FUN_004774b0(&local_1c,&DAT_0063fc58,(double)param_6);
  FUN_0047a670(*param_5 + 6,(int)local_1c + 6);
  local_14 = 0;
  FUN_004780e0();
  FUN_004780e0();
  local_8 = 0;
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  local_4 = (float)fVar3;
  FUN_004780a0();
  param_3 = local_4;
  FUN_00478090();
  FUN_00478090();
  FUN_004774b0(local_20,s_Loading___s____s___f_0064389c,(int)param_5 + 6,(int)param_4 + 6,
               (double)param_3);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004774b0(&param_5,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6);
  if (DAT_0066578d != '\0') {
    cVar1 = FUN_00478290();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00559a4b();
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      FUN_004780e0();
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined1 *)(param_1 + 0x11c) = 1;
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_004780a0();
  FUN_004ae0c0();
  puVar2 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    FUN_00477f20();
    FUN_00477f20();
    puVar2[5] = 0;
    *puVar2 = &PTR_FUN_00618934;
    param_4 = puVar2;
  }
  FUN_00478090(&local_14);
  FUN_004780e0(&param_3);
  FUN_004780a0();
  FUN_00478090(local_10);
  FUN_004780e0(&param_3);
  FUN_004780a0();
  param_4[4] = local_c;
  param_4[5] = local_8;
  FUN_004b6b50(&param_4);
  *(int *)(unaff_retaddr + 0x10) = *(int *)(unaff_retaddr + 0x10) + 1;
  FUN_004780a0();
  FUN_004780a0();
  local_1c = &PTR_FUN_00618934;
  FUN_004780a0();
  FUN_004780a0();
  return 1;
}


