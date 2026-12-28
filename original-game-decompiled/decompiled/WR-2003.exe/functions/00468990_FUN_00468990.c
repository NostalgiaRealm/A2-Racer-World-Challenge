
/* ==== FUN_00468990 @ 00468990 ==== 
 * signature: undefined FUN_00468990(void)
 * body: 00468990-00468c4e
 */

undefined4 * __thiscall FUN_00468990(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0045fe20(param_2,param_3);
  FUN_00477f50(s_Focussed_0063ee9c);
  puVar1 = param_1 + 0x66;
  FUN_00474cc0(&param_3,0,1);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_TabNext_0063ef50);
  puVar2 = param_1 + 0x78;
  FUN_00476140(&param_3,0,0);
  *puVar2 = &PTR_FUN_00616ba0;
  FUN_004780a0();
  FUN_00477f50(s_TabPrev_0063ef48);
  puVar3 = param_1 + 0x84;
  FUN_00468c50(&param_3,0);
  *puVar3 = &PTR_FUN_00616ba0;
  FUN_004780a0();
  FUN_00477f50(s_NextUp_0063ef40);
  FUN_00468c50(&param_3,0);
  param_1[0x90] = &PTR_FUN_00616ba0;
  FUN_004780a0();
  FUN_00477f50(s_NextDown_0063ef34);
  FUN_00468c50(&param_3,0);
  param_1[0x9c] = &PTR_FUN_00616ba0;
  FUN_004780a0();
  FUN_00477f50(s_NextLeft_0063ef28);
  FUN_00468c50(&param_3,0);
  param_1[0xa8] = &PTR_FUN_00616ba0;
  FUN_004780a0();
  FUN_00477f50(s_NextRight_0063ef1c);
  FUN_00468c50(&param_3,0);
  param_1[0xb4] = &PTR_FUN_00616ba0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_006162f4;
  if (param_1 != (undefined4 *)param_1[0x68]) {
    if ((undefined4 *)param_1[0x68] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00474b80(&param_3);
    }
    param_1[0x68] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x7a]) {
    if ((undefined4 *)param_1[0x7a] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0x7a] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x86]) {
    if ((undefined4 *)param_1[0x86] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00474b80(&param_3);
    }
    param_1[0x86] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x92]) {
    if ((undefined4 *)param_1[0x92] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x90;
      FUN_00474b80(&param_3);
    }
    param_1[0x92] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0x90;
      FUN_004b6b50(&param_3);
    }
  }
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  return param_1;
}


