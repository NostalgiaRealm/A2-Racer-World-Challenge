
/* ==== FUN_004b8af0 @ 004b8af0 ==== 
 * signature: undefined FUN_004b8af0(void)
 * body: 004b8af0-004b8b5f
 */

int FUN_004b8af0(int *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  
  if ((0xb < *(ushort *)(*param_1 + 2)) &&
     (iVar1 = FUN_0047a950(*param_1 + 6,9,"ChunkRoot",9,1), iVar1 == 0)) {
    pbVar4 = (byte *)(*param_1 + 0x10);
    if (*(char *)(*param_1 + 0xf) != '[') {
      return -1;
    }
    iVar1 = FUN_00553c28(pbVar4);
    if (-1 < iVar1) {
      bVar2 = *pbVar4;
      iVar3 = 0;
      if (0x2f < bVar2) {
        do {
          if (0x39 < bVar2) break;
          bVar2 = pbVar4[1];
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar3 + 1;
        } while (0x2f < bVar2);
        if ((iVar3 != 0) && (*pbVar4 == 0x5d)) {
          return iVar1;
        }
      }
    }
  }
  return -1;
}


