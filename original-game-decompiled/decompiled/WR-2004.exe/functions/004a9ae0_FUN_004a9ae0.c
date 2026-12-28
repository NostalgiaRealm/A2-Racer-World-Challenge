
/* ==== FUN_004a9ae0 @ 004a9ae0 ==== 
 * signature: undefined FUN_004a9ae0(void)
 * body: 004a9ae0-004a9d59
 */

undefined4 __thiscall
FUN_004a9ae0(int param_1,undefined4 param_2,float param_3,undefined4 *param_4,int *param_5,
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
  FUN_00475cf0();
  FUN_00475cf0();
  local_4 = 0.0;
  local_18 = &PTR_FUN_0060c924;
  FUN_00477bd0();
  FUN_00475330(&local_1c,&DAT_006319a0,(double)param_6);
  FUN_00478330(*param_5 + 6,(int)local_1c + 6);
  local_14 = 0;
  FUN_00475eb0();
  FUN_00475eb0();
  local_8 = 0;
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  local_4 = (float)fVar3;
  FUN_00475e70();
  param_3 = local_4;
  FUN_00475e60();
  FUN_00475e60();
  FUN_00475330(local_20,s_Loading___s____s___f_0063554c,(int)param_5 + 6,(int)param_4 + 6,
               (double)param_3);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475330(&param_5,s_PhysicsDebug__s_out_txt_00635458,*(int *)(param_1 + 0x10c) + 6);
  if (DAT_00657241 != '\0') {
    cVar1 = FUN_00476060();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00553efb();
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      FUN_00475eb0();
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined1 *)(param_1 + 0x11c) = 1;
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_00475e70();
  FUN_004ab9e0();
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    FUN_00475cf0();
    FUN_00475cf0();
    puVar2[5] = 0;
    *puVar2 = &PTR_FUN_0060c924;
    param_4 = puVar2;
  }
  FUN_00475e60(&local_14);
  FUN_00475eb0(&param_3);
  FUN_00475e70();
  FUN_00475e60(local_10);
  FUN_00475eb0(&param_3);
  FUN_00475e70();
  param_4[4] = local_c;
  param_4[5] = local_8;
  FUN_00495670(&param_4);
  *(int *)(unaff_retaddr + 0x10) = *(int *)(unaff_retaddr + 0x10) + 1;
  FUN_00475e70();
  FUN_00475e70();
  local_1c = &PTR_FUN_0060c924;
  FUN_00475e70();
  FUN_00475e70();
  return 1;
}


