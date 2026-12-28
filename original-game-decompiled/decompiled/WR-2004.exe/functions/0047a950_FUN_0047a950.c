
/* ==== FUN_0047a950 @ 0047a950 ==== 
 * signature: undefined FUN_0047a950(void)
 * body: 0047a950-0047a9ce
 */

int FUN_0047a950(byte *param_1,uint param_2,byte *param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  uVar2 = param_4;
  uVar1 = param_2;
  if (param_1 == (byte *)0x0) {
    return -(uint)(param_3 != (byte *)0x0);
  }
  if (param_3 == (byte *)0x0) {
    return 1;
  }
  piVar3 = (int *)&param_2;
  if (param_4 <= param_2) {
    piVar3 = (int *)&param_4;
  }
  iVar5 = *piVar3;
  if (param_5 == 1) {
    bVar6 = false;
    iVar4 = 0;
    bVar7 = true;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar6 = *param_1 < *param_3;
      bVar7 = *param_1 == *param_3;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
    }
  }
  else {
    iVar4 = FUN_00606850(param_1,param_3,iVar5);
  }
  if (iVar4 == 0) {
    if (uVar1 < uVar2) {
      return -1;
    }
    if (uVar1 == uVar2) {
      return 0;
    }
  }
  else if (iVar4 < 0) {
    return -1;
  }
  return 1;
}


