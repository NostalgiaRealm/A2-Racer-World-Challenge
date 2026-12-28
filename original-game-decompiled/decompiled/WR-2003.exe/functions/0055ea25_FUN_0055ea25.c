
/* ==== FUN_0055ea25 @ 0055ea25 ==== 
 * signature: undefined FUN_0055ea25(void)
 * body: 0055ea25-0055ead5
 */

void * FUN_0055ea25(int param_1,int param_2)

{
  size_t _Size;
  void *_Dst;
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1 * param_2;
  uVar4 = uVar3;
  if (uVar3 < 0xffffffe1) {
    if (uVar3 == 0) {
      uVar4 = 1;
    }
    uVar4 = uVar4 + 0xf & 0xfffffff0;
  }
  do {
    if (uVar4 < 0xffffffe1) {
      if (DAT_0067fbe8 == 3) {
        if (uVar3 <= DAT_0067fbe0) {
          _Dst = (void *)FUN_00560972(uVar3);
          _Size = uVar3;
joined_r0x0055ea8e:
          if (_Dst != (void *)0x0) {
            _memset(_Dst,0,_Size);
            return _Dst;
          }
        }
      }
      else if ((DAT_0067fbe8 == 2) && (uVar4 <= DAT_006516d4)) {
        _Dst = (void *)FUN_00561415(uVar4 >> 4);
        _Size = uVar4;
        goto joined_r0x0055ea8e;
      }
      pvVar1 = HeapAlloc(DAT_0067fbe4,8,uVar4);
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
    }
    if (DAT_0066684c == 0) {
      return (void *)0x0;
    }
    iVar2 = FUN_005605bb(uVar4);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
  } while( true );
}


