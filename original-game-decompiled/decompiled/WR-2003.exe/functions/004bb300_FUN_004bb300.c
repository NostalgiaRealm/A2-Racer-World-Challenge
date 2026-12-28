
/* ==== FUN_004bb300 @ 004bb300 ==== 
 * signature: undefined FUN_004bb300(void)
 * body: 004bb300-004bb437
 */

void __fastcall FUN_004bb300(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *param_1;
  iVar7 = 0;
  if (*(short *)(iVar5 + 0xc) != 0) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(iVar5 + 8) + iVar6;
      fVar1 = (float)*(byte *)(iVar5 + 6) * 0.003921569;
      fVar2 = (float)*(byte *)(iVar5 + 7) * 0.003921569;
      fVar3 = (float)*(byte *)(iVar5 + 8) * 0.003921569;
      if (0.001 < fVar1) {
        if (fVar1 < 0.999) {
          uVar4 = __ftol();
        }
        else {
          uVar4 = 0xff;
        }
      }
      else {
        uVar4 = 0;
      }
      *(undefined1 *)(iVar5 + 6) = uVar4;
      if (0.001 < fVar2) {
        if (fVar2 < 0.999) {
          uVar4 = __ftol();
        }
        else {
          uVar4 = 0xff;
        }
      }
      else {
        uVar4 = 0;
      }
      *(undefined1 *)(iVar5 + 7) = uVar4;
      if (0.001 < fVar3) {
        if (fVar3 < 0.999) {
          uVar4 = __ftol();
        }
        else {
          uVar4 = 0xff;
        }
      }
      else {
        uVar4 = 0;
      }
      *(undefined1 *)(iVar5 + 8) = uVar4;
      iVar5 = *param_1;
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 10;
    } while (iVar7 < (int)(uint)*(ushort *)(iVar5 + 0xc));
  }
  return;
}


