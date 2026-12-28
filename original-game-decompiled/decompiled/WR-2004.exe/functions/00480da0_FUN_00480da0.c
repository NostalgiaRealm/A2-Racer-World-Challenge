
/* ==== FUN_00480da0 @ 00480da0 ==== 
 * signature: undefined FUN_00480da0(void)
 * body: 00480da0-00480e88
 */

undefined4 __thiscall FUN_00480da0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_4;
  
  local_4 = param_1;
  cVar1 = FUN_00476000(param_1 + 0x370);
  if ((((cVar1 != '\0') && (*(int *)(param_2 + 4) == *(int *)(param_1 + 0x374))) &&
      (*(int *)(param_2 + 8) == *(int *)(param_1 + 0x378))) &&
     (((*(char *)(param_2 + 0xc) == *(char *)(param_1 + 0x37c) &&
       (*(char *)(param_2 + 0xd) == *(char *)(param_1 + 0x37d))) &&
      ((*(char *)(param_2 + 0xe) == *(char *)(param_1 + 0x37e) &&
       (*(char *)(param_2 + 0xf) == *(char *)(param_1 + 0x37f))))))) {
    return 0;
  }
  uVar2 = FUN_00480ac0(param_2);
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_00475d20(&DAT_00658ce8);
    iVar3 = FUN_00480ac0(param_1 + 0x370);
    if (1 < iVar3) {
      uVar2 = FUN_00475330(&local_4,s_D3D_Render_Creation_Error_Error_s_006322b8,param_2 + 6);
      FUN_00475eb0(uVar2);
      FUN_00475e70();
      FUN_00475e70();
      return 0xc;
    }
    FUN_00475e70();
  }
  return uVar2;
}


