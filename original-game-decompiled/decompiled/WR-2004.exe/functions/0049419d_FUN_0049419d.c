
/* ==== FUN_0049419d @ 0049419d ==== 
 * signature: undefined FUN_0049419d(void)
 * body: 0049419d-0049419f
 */

int __fastcall FUN_0049419d(int param_1,char param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_8 [2];
  
  cRama0009282 = cRama0009282 + (char)((uint)unaff_EBX >> 8);
  cRam4f90d9d3 = cRam4f90d9d3 + param_2 * '\x02';
  aiStack_8[0] = thunk_FUN_00479a60(0x18);
  if (aiStack_8[0] == 0) {
    aiStack_8[0] = 0;
  }
  else {
    FUN_00475cf0();
    uVar1 = FUN_00475d20(s__Undefined_006326fb + 1);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    *(undefined4 *)(aiStack_8[0] + 8) = 0;
    *(undefined4 *)(aiStack_8[0] + 0xc) = 0;
    *(undefined4 *)(aiStack_8[0] + 0x10) = 0;
    *(undefined1 *)(aiStack_8[0] + 0x14) = 0;
  }
  FUN_00475e60(param_3);
  iVar3 = aiStack_8[0];
  FUN_00475eb0(&param_3);
  *(int *)(iVar3 + 4) = param_1 + -3;
  uVar1 = FUN_0048d830(param_4,param_5);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  FUN_00475e70();
  param_5 = aiStack_8[0];
  param_3 = param_3 & 0xffffff00;
  if (*(ushort *)(param_1 + 0x41) == 0) {
    iVar5 = 0;
  }
  else {
    param_4 = (uint)(*(int *)(param_1 + 0x45) != 0) * 2 + -1;
    iVar4 = *(ushort *)(param_1 + 0x41) - 1;
    iVar3 = 0;
    do {
      iVar5 = (iVar3 + iVar4) / 2;
      iVar2 = (**(code **)(param_1 + 0x49))
                        (*(undefined4 *)(*(int *)(param_1 + 0x3d) + iVar5 * 4),param_5);
      if (iVar2 == 0) {
        param_3 = CONCAT31(param_3._1_3_,1);
        goto LAB_004942d5;
      }
      iVar2 = (uint)(-1 < iVar2) * 2 + -1;
      if (iVar2 == param_4) {
        iVar3 = iVar5 + 1;
      }
      else {
        iVar4 = iVar5 + -1;
      }
    } while (iVar3 <= iVar4);
    if (iVar2 == param_4) {
      iVar5 = iVar5 + 1;
    }
  }
LAB_004942d5:
  if ((*(char *)(param_1 + 0x4d) == '\0') || ((char)param_3 == '\0')) {
    FUN_0047a6b0(*(int *)(param_1 + 0x3d) + iVar5 * 4,1,aiStack_8);
  }
  return aiStack_8[0];
}


