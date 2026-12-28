
/* ==== FUN_004b5270 @ 004b5270 ==== 
 * signature: undefined FUN_004b5270(void)
 * body: 004b5270-004b52d7
 */

void __thiscall FUN_004b5270(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  if (((param_1[10] != 0) && ((char)param_1[0xb] == '\0')) && (iVar2 = 0, (short)param_1[1] != 0)) {
    local_4 = 0;
    do {
      piVar1 = *(int **)(local_4 + 0x14 + *param_1);
      piVar1[8] = *param_2;
      piVar1[9] = param_2[1];
      piVar1[10] = param_2[2];
      (**(code **)(*piVar1 + 0x20))(piVar1 + 8);
      iVar2 = iVar2 + 1;
      local_4 = local_4 + 0x1c;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  return;
}


