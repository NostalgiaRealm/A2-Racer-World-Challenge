
/* ==== FUN_004015c5 @ 004015c5 ==== 
 * signature: undefined FUN_004015c5(void)
 * body: 004015c5-004015c7
 */

int * __fastcall FUN_004015c5(undefined4 param_1,char param_2,int *param_3,undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar5;
  undefined4 in_EAX;
  int iVar3;
  undefined4 *puVar4;
  byte in_CF;
  byte in_AF;
  undefined4 uStack_4;
  
  bVar2 = (byte)in_EAX;
  bVar5 = 0x99 < bVar2 | in_CF;
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),
                   bVar2 + (9 < (bVar2 & 0xf) | in_AF) * -6 + bVar5 * -0x60) + (uint)bVar5 +
          0x15860041;
  bVar5 = (byte)((uint)iVar3 >> 8);
  bVar2 = (byte)((uint)param_1 >> 8);
  pcVar1 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)iVar3 >> 0x10),
                                             CONCAT11(bVar5 + bVar2,(char)iVar3)) >> 8),
                             (char)iVar3 + '@' + CARRY1(bVar5,bVar2)) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + param_2;
  uStack_4 = param_1;
  iVar3 = thunk_FUN_00480530();
  iVar3 = *(int *)(iVar3 + 0xfec);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_00479a60(0x20);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00475d20(s_AppStateGameFinalize_0062b188);
      FUN_004ffc20(&uStack_4,param_4);
      FUN_00475e70();
      *puVar4 = &PTR_FUN_00608434;
      goto LAB_004016c3;
    }
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        *param_3 = 0;
        return param_3;
      }
      iVar3 = FUN_00479a60(0x20);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00500050(param_4);
      }
      *param_3 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      return param_3;
    }
    puVar4 = (undefined4 *)FUN_00479a60(0x20);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00475d20(s_AppStateFakeGameFinalize_0062b1a0);
      FUN_004ffc20(&uStack_4,param_4);
      FUN_00475e70();
      *puVar4 = &PTR_FUN_0060845c;
      goto LAB_004016c3;
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_004016c3:
  *param_3 = (int)puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  return param_3;
}


