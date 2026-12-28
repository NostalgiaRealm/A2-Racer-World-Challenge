
/* ==== FUN_004ec8b0 @ 004ec8b0 ==== 
 * signature: undefined FUN_004ec8b0(void)
 * body: 004ec8b0-004ec9dd
 */

void FUN_004ec8b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  iVar1 = param_1;
  FUN_0048bfe0(&param_1,param_1,s_Effect_00646a64,s_TargetName_00646af0,&DAT_006633a4);
  if (*(short *)(param_1 + 2) == 0) {
    FUN_004ec630(iVar1);
    FUN_004ec770(iVar1);
    FUN_004780a0();
    return;
  }
  FUN_004fa6b0(local_8,iVar1,&param_1);
  puVar2 = local_4;
  cVar3 = FUN_004e9c50(local_4,local_8);
  puVar5 = puVar2;
  if (cVar3 == '\0') {
    uVar6 = 0;
    if (puVar2[0x3c] != 0) {
      do {
        uVar4 = *(uint *)(puVar2[0x3a] + uVar6 * 4);
        if (uVar4 != 0) {
          cVar3 = FUN_00407a70(&DAT_00666f00);
          uVar4 = -(uint)(cVar3 != '\0') & uVar4;
          if ((uVar4 != 0) &&
             (puVar5 = (undefined4 *)FUN_004fa7e0(uVar4), puVar5 != (undefined4 *)0x0))
          goto LAB_004ec95f;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)puVar2[0x3c]);
    }
  }
  else {
LAB_004ec95f:
    if (puVar5 != (undefined4 *)0x0) {
      FUN_004ec630(puVar5);
      FUN_004ec770(puVar5);
      FUN_004e9ca0(puVar5,0);
    }
  }
  if (((local_4 != (undefined4 *)0x0) &&
      (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (local_4 != (undefined4 *)0x0)) {
    (**(code **)*local_4)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  return;
}


