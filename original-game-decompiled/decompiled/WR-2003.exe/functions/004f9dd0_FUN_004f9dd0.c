
/* ==== FUN_004f9dd0 @ 004f9dd0 ==== 
 * signature: undefined FUN_004f9dd0(void)
 * body: 004f9dd0-004f9e6d
 */

void __fastcall FUN_004f9dd0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_Collide_006422f8);
  (**(code **)(*param_1 + 0x34))(0,&local_4);
  FUN_004780a0();
  iVar1 = *(int *)(param_1[10] + 0x4c);
  param_1[0x2f] = iVar1;
  if ((char)param_1[0x30] == '\0') {
    param_1[0x2e] = iVar1;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (-1 < param_1[0x3b]) {
    iVar1 = FUN_00490840();
    iVar2 = FUN_00490850();
    if ((((**(byte **)(*(int *)(iVar1 + 0x10) + 0x98) & 0xc) == 0) &&
        ((**(byte **)(*(int *)(iVar2 + 0x10) + 0x98) & 0xc) == 0)) &&
       (*(int **)(iVar1 + 0x34) == param_1)) {
      param_1[0x3c] = param_1[0x3c] + 1;
    }
  }
  return;
}


