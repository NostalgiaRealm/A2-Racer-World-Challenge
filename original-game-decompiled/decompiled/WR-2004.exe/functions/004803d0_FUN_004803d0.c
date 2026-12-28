
/* ==== FUN_004803d0 @ 004803d0 ==== 
 * signature: undefined FUN_004803d0(void)
 * body: 004803d0-004804ec
 */

undefined4 FUN_004803d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar2 = param_3;
  iVar3 = __strcmpi((char *)(*param_3 + 6),&DAT_006320c0);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00475e60(param_2);
    return uVar1;
  }
  iVar3 = __strcmpi((char *)(*piVar2 + 6),s_bitmaps_006321d8);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00475c40(param_1,s_data_bitmaps__006321c8,param_2);
    return uVar1;
  }
  iVar3 = __strcmpi((char *)(*piVar2 + 6),(char *)&PTR_DAT_00632054);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00475c40(param_1,s_data_nif__006321bc,param_2);
    return uVar1;
  }
  iVar3 = __strcmpi((char *)(*piVar2 + 6),&DAT_0062b508);
  uVar1 = param_1;
  if (iVar3 == 0) {
    FUN_00475c40(param_1,s_data_ini__006321b0,param_2);
    return uVar1;
  }
  puVar5 = &DAT_0062d384;
  puVar4 = &param_2;
  uVar6 = param_1;
  uVar7 = param_2;
  FUN_00475c40(&param_1,s_data__006321a8,piVar2,puVar4,&DAT_0062d384,param_1,param_2);
  FUN_004758b0(puVar4,puVar5);
  FUN_00475820(uVar6,uVar7);
  FUN_00475e70();
  FUN_00475e70();
  return uVar1;
}


