
/* ==== FUN_00429ac1 @ 00429ac1 ==== 
 * signature: char __register FUN_00429ac1(int * param_1, undefined1 param_2, int param_3, undefined4 * param_4)
 * body: 00429ac1-00429b86
 */

char FUN_00429ac1(int *param_1,undefined1 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  int3 iVar3;
  int iVar4;
  char local_11;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined1 local_5;
  
  local_10 = *param_4;
  uStack_c = param_4[1];
  local_11 = '\0';
  local_5 = param_2;
  if (*(short *)((int)param_1 + 0x1ca) != 0) {
    (*(code *)param_1[0x72])(param_1[0x73],param_1,param_2,&local_11,&local_10,param_3);
  }
  if (local_11 == '\0') {
    param_1[0x5e] = param_1[0x5e] + param_3;
    while (uVar2 = param_1[0x5e], 0x77 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))
    {
      uVar1 = param_1[0x5e];
      iVar4 = ((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) + -0x78;
      param_1[0x5e] = iVar4;
      iVar3 = (int3)((int)uVar1 >> 0x1f);
      if ((int)uVar2 < 0) {
        if (iVar4 != 0) {
          param_1[0x5e] = -iVar4;
        }
        local_11 = FUN_00402f3c(param_1,CONCAT31(iVar3,local_5),&local_10);
      }
      else {
        local_11 = FUN_00402f3c(param_1,CONCAT31(iVar3,local_5),&local_10);
      }
    }
  }
  return local_11;
}


