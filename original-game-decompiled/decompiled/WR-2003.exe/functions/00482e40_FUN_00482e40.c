
/* ==== FUN_00482e40 @ 00482e40 ==== 
 * signature: undefined FUN_00482e40(void)
 * body: 00482e40-00482f28
 */

undefined4 __thiscall FUN_00482e40(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_4;
  
  local_4 = param_1;
  cVar1 = FUN_00478230(param_1 + 0x370);
  if ((((cVar1 != '\0') && (*(int *)(param_2 + 4) == *(int *)(param_1 + 0x374))) &&
      (*(int *)(param_2 + 8) == *(int *)(param_1 + 0x378))) &&
     (((*(char *)(param_2 + 0xc) == *(char *)(param_1 + 0x37c) &&
       (*(char *)(param_2 + 0xd) == *(char *)(param_1 + 0x37d))) &&
      ((*(char *)(param_2 + 0xe) == *(char *)(param_1 + 0x37e) &&
       (*(char *)(param_2 + 0xf) == *(char *)(param_1 + 0x37f))))))) {
    return 0;
  }
  uVar2 = FUN_00482b30(param_2);
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_00477f50(&DAT_00667394);
    iVar3 = FUN_00482b30(param_1 + 0x370);
    if (1 < iVar3) {
      uVar2 = FUN_004774b0(&local_4,s_D3D_Render_Creation_Error_Error_s_006405b0,param_2 + 6);
      FUN_004780e0(uVar2);
      FUN_004780a0();
      FUN_004780a0();
      return 0xc;
    }
    FUN_004780a0();
  }
  return uVar2;
}


