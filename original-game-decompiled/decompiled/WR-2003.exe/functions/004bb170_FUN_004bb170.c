
/* ==== FUN_004bb170 @ 004bb170 ==== 
 * signature: undefined FUN_004bb170(void)
 * body: 004bb170-004bb2ff
 */

void __fastcall FUN_004bb170(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  iVar4 = *param_1;
  iVar3 = 0;
  if (*(short *)(iVar4 + 0xc) != 0) {
    iVar5 = 0;
    do {
      local_4 = 0;
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = 0;
      iVar2 = *(int *)(iVar4 + 8) + iVar5;
      local_10 = (float)*(byte *)(*(int *)(iVar4 + 8) + 6 + iVar5) * 0.003921569;
      local_c = (float)*(byte *)(iVar2 + 7) * 0.003921569;
      local_8 = (float)*(byte *)(iVar2 + 8) * 0.003921569;
      FUN_004badc0(&local_10,&local_20);
      iVar4 = *(int *)(*param_1 + 8) + iVar5;
      if (0.001 < local_20) {
        if (local_20 < 0.999) {
          uVar1 = __ftol();
        }
        else {
          uVar1 = 0xff;
        }
      }
      else {
        uVar1 = 0;
      }
      *(undefined1 *)(iVar4 + 6) = uVar1;
      if (0.001 < local_1c) {
        if (local_1c < 0.999) {
          uVar1 = __ftol();
        }
        else {
          uVar1 = 0xff;
        }
      }
      else {
        uVar1 = 0;
      }
      *(undefined1 *)(iVar4 + 7) = uVar1;
      if (0.001 < local_18) {
        if (local_18 < 0.999) {
          uVar1 = __ftol();
        }
        else {
          uVar1 = 0xff;
        }
      }
      else {
        uVar1 = 0;
      }
      *(undefined1 *)(iVar4 + 8) = uVar1;
      iVar4 = *param_1;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 10;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar4 + 0xc));
  }
  return;
}


