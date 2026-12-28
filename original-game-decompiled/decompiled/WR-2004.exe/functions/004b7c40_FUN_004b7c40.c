
/* ==== FUN_004b7c40 @ 004b7c40 ==== 
 * signature: undefined FUN_004b7c40(void)
 * body: 004b7c40-004b7da7
 */

void __fastcall FUN_004b7c40(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  iVar3 = *param_1;
  if (*(short *)(iVar3 + 0xc) != 0) {
    local_4 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar1 = *(int *)(iVar3 + 8);
      iVar3 = iVar1 + iVar4;
      local_10 = (float)*(byte *)(iVar1 + 6 + iVar4) * 0.003921569;
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      local_c = (float)*(byte *)(iVar1 + 7 + iVar4) * 0.003921569;
      local_8 = (float)*(byte *)(iVar3 + 8) * 0.003921569;
      FUN_004b78a0(&local_10,&local_20);
      if (local_20 < 0.001 == (local_20 == 0.001)) {
        if (local_20 < 0.999) {
          uVar2 = __ftol();
        }
        else {
          uVar2 = 0xff;
        }
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(iVar3 + 6) = uVar2;
      if (local_1c < 0.001 == (local_1c == 0.001)) {
        if (local_1c < 0.999) {
          uVar2 = __ftol();
        }
        else {
          uVar2 = 0xff;
        }
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(iVar3 + 7) = uVar2;
      if (local_18 < 0.001 == (local_18 == 0.001)) {
        if (local_18 < 0.999) {
          uVar2 = __ftol();
        }
        else {
          uVar2 = 0xff;
        }
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(iVar3 + 8) = uVar2;
      iVar3 = *param_1;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 10;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0xc));
  }
  return;
}


