
/* ==== FUN_004b7db0 @ 004b7db0 ==== 
 * signature: undefined FUN_004b7db0(void)
 * body: 004b7db0-004b7eec
 */

void __fastcall FUN_004b7db0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = *param_1;
  iVar8 = 0;
  if (*(short *)(iVar6 + 0xc) != 0) {
    iVar7 = 0;
    do {
      iVar1 = *(int *)(iVar6 + 8);
      iVar6 = iVar1 + iVar7;
      fVar2 = (float)*(byte *)(iVar1 + 6 + iVar7) * 0.003921569;
      fVar3 = (float)*(byte *)(iVar1 + 7 + iVar7) * 0.003921569;
      fVar4 = (float)*(byte *)(iVar6 + 8) * 0.003921569;
      if (fVar2 < 0.001 == (fVar2 == 0.001)) {
        if (fVar2 < 0.999) {
          uVar5 = __ftol();
        }
        else {
          uVar5 = 0xff;
        }
      }
      else {
        uVar5 = 0;
      }
      *(undefined1 *)(iVar6 + 6) = uVar5;
      if (fVar3 < 0.001 == (fVar3 == 0.001)) {
        if (fVar3 < 0.999) {
          uVar5 = __ftol();
        }
        else {
          uVar5 = 0xff;
        }
      }
      else {
        uVar5 = 0;
      }
      *(undefined1 *)(iVar6 + 7) = uVar5;
      if (fVar4 < 0.001 == (fVar4 == 0.001)) {
        if (fVar4 < 0.999) {
          uVar5 = __ftol();
        }
        else {
          uVar5 = 0xff;
        }
      }
      else {
        uVar5 = 0;
      }
      *(undefined1 *)(iVar6 + 8) = uVar5;
      iVar6 = *param_1;
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 10;
    } while (iVar8 < (int)(uint)*(ushort *)(iVar6 + 0xc));
  }
  return;
}


