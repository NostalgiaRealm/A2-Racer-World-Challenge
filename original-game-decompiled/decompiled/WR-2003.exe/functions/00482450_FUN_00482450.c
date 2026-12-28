
/* ==== FUN_00482450 @ 00482450 ==== 
 * signature: undefined FUN_00482450(void)
 * body: 00482450-0048256c
 */

undefined4 FUN_00482450(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar2 = param_3;
  iVar3 = __strcmpi((char *)(*param_3 + 6),&DAT_006403b4);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00478090(param_2);
    return uVar1;
  }
  iVar3 = __strcmpi((char *)(*piVar2 + 6),s_bitmaps_006404d8);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00477e60(param_1,s_data_bitmaps__006404c8,param_2);
    return uVar1;
  }
  iVar3 = __strcmpi((char *)(*piVar2 + 6),(char *)&PTR_DAT_00640344);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00477e60(param_1,s_data_nif__006404bc,param_2);
    return uVar1;
  }
  iVar3 = __strcmpi((char *)(*piVar2 + 6),&DAT_0063953c);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00477e60(param_1,s_data_ini__006404b0,param_2);
    return uVar1;
  }
  puVar5 = &DAT_0063b474;
  puVar4 = &param_2;
  uVar6 = param_1;
  uVar7 = param_2;
  FUN_00477e60(&param_1,s_data__006404a8,piVar2,puVar4,&DAT_0063b474,param_1,param_2);
  FUN_00477a70(puVar4,puVar5);
  FUN_004779e0(uVar6,uVar7);
  FUN_004780a0();
  FUN_004780a0();
  return uVar1;
}


