
/* ==== FUN_005afc70 @ 005afc70 ==== 
 * signature: undefined FUN_005afc70(void)
 * body: 005afc70-005afcd9
 */

void __thiscall FUN_005afc70(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  iVar1 = param_3 + 0x24;
  puVar4 = local_28;
  uVar2 = FUN_005ad5b0(local_10,param_2);
  FUN_004095a0(local_1c,*(undefined4 *)(param_3 + 0x30),uVar2,puVar4,iVar1);
  puVar3 = (undefined4 *)FUN_00411d90(puVar4,iVar1);
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  param_1[3] = *(float *)(param_3 + 0x30) * *(float *)(param_2 + 0xc);
  return;
}


