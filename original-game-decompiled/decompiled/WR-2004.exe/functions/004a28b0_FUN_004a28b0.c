
/* ==== FUN_004a28b0 @ 004a28b0 ==== 
 * signature: undefined FUN_004a28b0(void)
 * body: 004a28b0-004a29ca
 */

void __fastcall FUN_004a28b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  if ((*(uint *)(*(int *)(param_1 + 4) + 8) >> 3 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x6c);
  }
  local_4 = param_1;
  FUN_00475d20(s_RealObject_00632a68);
  uVar2 = FUN_00494390(&local_4,*(undefined4 *)(param_1 + 0xc),iVar3 + 0x50);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  FUN_00475e70();
  if ((*(int *)(iVar3 + 0x18) != 0) && (*(int *)(*(int *)(iVar3 + 0x18) + 0x18) != 0)) {
    iVar3 = *(int *)(param_1 + 4);
    if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x6c);
    }
    if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x6c);
    }
    if ((((*(float *)(iVar3 + 0x50) != *(float *)(iVar4 + 0x84)) ||
         (*(float *)(iVar3 + 0x54) != *(float *)(iVar4 + 0x88))) ||
        (*(float *)(iVar3 + 0x58) != *(float *)(iVar4 + 0x8c))) ||
       (cVar1 = FUN_005ad390(&DAT_006589b4), cVar1 == '\0')) {
      iVar3 = *(int *)(param_1 + 4);
      if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar3 + 0x6c);
      }
      if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x6c);
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(iVar3 + 0x84,iVar4 + 0x60);
    }
  }
  return;
}


