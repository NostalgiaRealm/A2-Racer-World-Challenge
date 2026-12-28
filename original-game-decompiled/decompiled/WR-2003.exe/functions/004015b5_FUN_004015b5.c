
/* ==== FUN_004015b5 @ 004015b5 ==== 
 * signature: undefined FUN_004015b5(void)
 * body: 004015b5-004015b7
 */

int * FUN_004015b5(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar4;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  char extraout_DL;
  byte unaff_BL;
  byte *unaff_EDI;
  undefined4 uStack_4;
  
  uStack_4 = 0x4015bb;
  iVar2 = (**(code **)(in_EAX * 3))();
  bVar4 = *unaff_EDI;
  *unaff_EDI = *unaff_EDI + unaff_BL;
  iVar2 = iVar2 + (uint)CARRY1(bVar4,unaff_BL) + 0x15760041;
  bVar4 = (byte)((uint)iVar2 >> 8);
  pcVar1 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),
                                             CONCAT11(bVar4 + unaff_BL,(char)iVar2)) >> 8),
                             (char)iVar2 + '@' + CARRY1(bVar4,unaff_BL)) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + extraout_DL;
  iVar2 = thunk_FUN_004825b0();
  iVar2 = *(int *)(iVar2 + 0x110c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0047bbc0(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateGameFinalize_006391a8);
      FUN_00504700(&uStack_4,param_2);
      FUN_004780a0();
      *puVar3 = &PTR_FUN_0061442c;
    }
    *param_1 = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        *param_1 = 0;
        return param_1;
      }
      iVar2 = FUN_0047bbc0(0x20);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00504b30(param_2);
      }
      *param_1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      return param_1;
    }
    puVar3 = (undefined4 *)FUN_0047bbc0(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateFakeGameFinalize_006391c0);
      FUN_00504700(&uStack_4,param_2);
      FUN_004780a0();
      *puVar3 = &PTR_FUN_00614454;
    }
    *param_1 = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
      return param_1;
    }
  }
  return param_1;
}


