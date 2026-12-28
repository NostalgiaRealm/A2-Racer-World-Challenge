
/* ==== FUN_00606410 @ 00606410 ==== 
 * signature: undefined FUN_00606410(void)
 * body: 00606410-00606502
 */

bool __thiscall FUN_00606410(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  switch(param_1[1]) {
  default:
    return false;
  case 1:
    return true;
  case 2:
    if ((char)param_1[2] != '\0') {
      iVar2 = FUN_004776e0(param_1,0);
      return iVar2 == 0;
    }
    iVar2 = FUN_00477730(param_1,0);
    return iVar2 == 0;
  case 3:
    if ((char)param_1[2] != '\0') {
      iVar2 = FUN_004776e0(param_1,0);
      return -1 < iVar2;
    }
    iVar2 = FUN_00477730(param_1,0);
    return -1 < iVar2;
  case 4:
    if ((char)param_1[2] == '\0') {
      iVar2 = __strcmpi((char *)(*param_2 + 6),(char *)(*param_1 + 6));
      return iVar2 == 0;
    }
    pbVar4 = (byte *)(*param_1 + 6);
    pbVar3 = (byte *)(*param_2 + 6);
  }
  while( true ) {
    bVar1 = *pbVar3;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) break;
    if (bVar1 == 0) {
      return true;
    }
    bVar1 = pbVar3[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) break;
    pbVar3 = pbVar3 + 2;
    pbVar4 = pbVar4 + 2;
    if (bVar1 == 0) {
      return true;
    }
  }
  return 1 - bVar5 == (uint)(bVar5 != 0);
}


