
/* ==== FUN_004cd212 @ 004cd212 ==== 
 * signature: undefined FUN_004cd212(void)
 * body: 004cd212-004cd213
 */

uint __fastcall FUN_004cd212(int *param_1,int param_2)

{
  unkbyte10 Var1;
  uint uVar2;
  char cVar3;
  char *in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char cStack00000006;
  unkbyte10 in_stack_00000002;
  
  Var1 = in_stack_00000002;
  _cStack00000006 = (uint)((unkuint10)in_stack_00000002 >> 0x20);
  uVar2 = _cStack00000006;
  iVar9 = (int)Var1;
  cVar3 = (char)in_EAX;
  *(char *)(param_2 * 9) = *(char *)(param_2 * 9) + cVar3;
  *in_EAX = *in_EAX + cVar3;
  *(char *)param_1 = (char)*param_1 + cVar3;
  *param_1 = (int)(in_EAX + *param_1);
  *in_EAX = *in_EAX + cVar3;
  cStack00000006 = (char)((unkuint10)Var1 >> 0x20);
  if (cStack00000006 == '\0') {
    uVar4 = 0;
    if (-1 < (int)(*(ushort *)(param_1 + 2) - 1)) {
      piVar8 = (int *)param_1[1];
      do {
        if (*piVar8 == iVar9) {
          if (-1 < (int)uVar4) {
            return uVar4 & 0xffffff00;
          }
          break;
        }
        uVar4 = uVar4 + 1;
        piVar8 = piVar8 + 1;
      } while ((int)uVar4 <= (int)(*(ushort *)(param_1 + 2) - 1));
    }
  }
  uVar4 = (uint)*(ushort *)(param_1 + 2);
  if ((uint)*(ushort *)((int)param_1 + 10) < uVar4 + 1) {
    uVar7 = uVar4;
    if (uVar4 < 2) {
      uVar7 = 1;
    }
    uVar6 = uVar4 + uVar7;
    if ((uint)DAT_00631b00 < uVar4 + uVar7) {
      uVar6 = (uint)DAT_00631b00;
    }
    _cStack00000006 = uVar2;
    iVar5 = FUN_00479990(uVar6 * 4,&stack0x00000006);
    if ((iVar5 != 0) && (_cStack00000006 != uVar6 * 4)) {
      uVar6 = _cStack00000006 >> 2;
    }
    FUN_004796b0(param_1[1],param_1[1] + (uint)*(ushort *)(param_1 + 2) * 4,iVar5);
    FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
    *(short *)((int)param_1 + 10) = (short)uVar6;
    param_1[1] = iVar5;
  }
  piVar8 = (int *)(param_1[1] + (uint)*(ushort *)(param_1 + 2) * 4);
  if (piVar8 != (int *)0x0) {
    *piVar8 = iVar9;
  }
  *(short *)(param_1 + 2) = (short)param_1[2] + 1;
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}


