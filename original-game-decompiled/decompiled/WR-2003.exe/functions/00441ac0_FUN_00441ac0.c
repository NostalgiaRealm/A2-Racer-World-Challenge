
/* ==== FUN_00441ac0 @ 00441ac0 ==== 
 * signature: undefined FUN_00441ac0(void)
 * body: 00441ac0-00441c21
 */

void FUN_00441ac0(undefined4 param_1,uint param_2,int param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float local_38;
  float local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar2 = (int)param_4;
  uVar1 = param_3;
  FUN_00420890(param_1,param_3,param_4,local_20);
  FUN_00420b80(*(undefined4 *)((int)param_4 + 4),param_2,local_20,&local_30);
  if (((local_28 | local_2c | local_30) & 0x80000000) == 0) {
    FUN_00441e20(param_1,local_20,param_2,param_3,param_4);
    return;
  }
  param_4 = 1e+20;
  uVar3 = 0;
  param_3 = 3;
  do {
    fVar4 = (float10)FUN_00421aa0(local_20,*(undefined4 *)(iVar2 + 4),param_2);
    if (fVar4 < (float10)param_4) {
      param_4 = (float)fVar4;
      uVar3 = param_2;
    }
    param_2 = param_2 + *(int *)(&DAT_0063b9ec + (param_2 & 0xc));
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  FUN_00420890(param_1,uVar1,iVar2,local_10);
  FUN_00420ac0(*(undefined4 *)(iVar2 + 4),uVar3,local_10,&local_38);
  if (0.0 <= local_38) {
    if (0.0 <= local_34) {
      FUN_00443c80(param_1,uVar3,uVar1,iVar2);
      return;
    }
    FUN_00443290(param_1,*(int *)(&DAT_0063b9ec + (uVar3 & 0xc)) + uVar3,uVar1,iVar2);
    return;
  }
  FUN_00443290(param_1,uVar3,uVar1,iVar2);
  return;
}


